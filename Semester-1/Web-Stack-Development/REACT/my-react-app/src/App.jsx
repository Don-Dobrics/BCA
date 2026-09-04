import { useState } from "react";
import "./App.css";

const SERVICES = [
  "Road freight",
  "Rail freight",
  "Air cargo",
  "Warehousing",
  "Last-mile delivery",
];
const CARGO_TYPES = [
  "General goods",
  "Perishables",
  "Fragile / high-value",
  "Bulk / industrial",
  "Hazardous (declared)",
];

function genId(prefix) {
  const n = Math.floor(1000 + Math.random() * 9000);
  return `${prefix}-${new Date().getFullYear()}-${n}`;
}

function Field({ label, error, children }) {
  return (
    <label className="field">
      <span className="field-label">{label}</span>
      {children}
      {error && <span className="field-error">{error}</span>}
    </label>
  );
}

function RegistrationForm({ onRegister }) {
  const [form, setForm] = useState({
    company: "",
    contact: "",
    email: "",
    phone: "",
    gstin: "",
    service: SERVICES[0],
    city: "",
  });
  const [errors, setErrors] = useState({});
  const [confirmation, setConfirmation] = useState(null);

  const update = (field) => (e) =>
    setForm({ ...form, [field]: e.target.value });

  const validate = () => {
    const e = {};
    if (!form.company.trim()) e.company = "Enter the company or business name.";
    if (!form.contact.trim()) e.contact = "Enter a contact person.";
    if (!/^\S+@\S+\.\S+$/.test(form.email))
      e.email = "Enter a valid email address.";
    if (!/^\d{10}$/.test(form.phone.replace(/\D/g, "")))
      e.phone = "Enter a 10-digit phone number.";
    if (!form.city.trim()) e.city = "Enter the base city.";
    return e;
  };

  const submit = (ev) => {
    ev.preventDefault();
    const e = validate();
    setErrors(e);
    if (Object.keys(e).length > 0) return;
    const account = { ...form, id: genId("RF-ACC") };
    onRegister(account);
    setConfirmation(account.id);
    setForm({
      company: "",
      contact: "",
      email: "",
      phone: "",
      gstin: "",
      service: SERVICES[0],
      city: "",
    });
    setErrors({});
  };

  return (
    <form onSubmit={submit} noValidate>
      <Field label="Company / business name" error={errors.company}>
        <input
          value={form.company}
          onChange={update("company")}
          placeholder="e.g. Anand Traders"
        />
      </Field>
      <div className="row">
        <Field label="Contact person" error={errors.contact}>
          <input
            value={form.contact}
            onChange={update("contact")}
            placeholder="Full name"
          />
        </Field>
        <Field label="Base city" error={errors.city}>
          <input
            value={form.city}
            onChange={update("city")}
            placeholder="e.g. Bengaluru"
          />
        </Field>
      </div>
      <div className="row">
        <Field label="Email" error={errors.email}>
          <input
            type="email"
            value={form.email}
            onChange={update("email")}
            placeholder="name@company.com"
          />
        </Field>
        <Field label="Phone" error={errors.phone}>
          <input
            value={form.phone}
            onChange={update("phone")}
            placeholder="10-digit number"
          />
        </Field>
      </div>
      <div className="row">
        <Field label="GSTIN (optional)">
          <input
            value={form.gstin}
            onChange={update("gstin")}
            placeholder="22AAAAA0000A1Z5"
          />
        </Field>
        <Field label="Primary service needed">
          <select value={form.service} onChange={update("service")}>
            {SERVICES.map((s) => (
              <option key={s} value={s}>
                {s}
              </option>
            ))}
          </select>
        </Field>
      </div>
      <button type="submit" className="btn btn-dark">
        Register account
      </button>
      {confirmation && (
        <p className="confirmation confirmation-amber">
          Account created. Reference{" "}
          <span className="mono">{confirmation}</span>. Use this when submitting
          shipments.
        </p>
      )}
    </form>
  );
}

function ShipmentForm({ accounts, onSubmitShipment }) {
  const [form, setForm] = useState({
    accountId: "",
    origin: "",
    destination: "",
    cargoType: CARGO_TYPES[0],
    weight: "",
    pickupDate: "",
    notes: "",
  });
  const [errors, setErrors] = useState({});
  const [confirmation, setConfirmation] = useState(null);

  const update = (field) => (e) =>
    setForm({ ...form, [field]: e.target.value });

  const validate = () => {
    const e = {};
    if (!form.accountId) e.accountId = "Select a registered account.";
    if (!form.origin.trim()) e.origin = "Enter a pickup location.";
    if (!form.destination.trim()) e.destination = "Enter a delivery location.";
    if (!form.weight || Number(form.weight) <= 0)
      e.weight = "Enter a weight greater than 0.";
    if (!form.pickupDate) e.pickupDate = "Choose a pickup date.";
    return e;
  };

  const submit = (ev) => {
    ev.preventDefault();
    const e = validate();
    setErrors(e);
    if (Object.keys(e).length > 0) return;
    const shipment = { ...form, id: genId("RF-SHP") };
    onSubmitShipment(shipment);
    setConfirmation(shipment.id);
    setForm({
      accountId: "",
      origin: "",
      destination: "",
      cargoType: CARGO_TYPES[0],
      weight: "",
      pickupDate: "",
      notes: "",
    });
    setErrors({});
  };

  return (
    <form onSubmit={submit} noValidate>
      <Field label="Registered account" error={errors.accountId}>
        <select value={form.accountId} onChange={update("accountId")}>
          <option value="">Select an account</option>
          {accounts.map((a) => (
            <option key={a.id} value={a.id}>
              {a.company} — {a.id}
            </option>
          ))}
        </select>
      </Field>
      {accounts.length === 0 && (
        <p className="hint">No accounts registered yet. Register one first.</p>
      )}
      <div className="row route-row">
        <Field label="Pickup location" error={errors.origin}>
          <input
            value={form.origin}
            onChange={update("origin")}
            placeholder="e.g. Whitefield, Bengaluru"
          />
        </Field>
        <div className="route-mark" aria-hidden="true"></div>
        <Field label="Delivery location" error={errors.destination}>
          <input
            value={form.destination}
            onChange={update("destination")}
            placeholder="e.g. Andheri, Mumbai"
          />
        </Field>
      </div>
      <div className="row row-3">
        <Field label="Cargo type">
          <select value={form.cargoType} onChange={update("cargoType")}>
            {CARGO_TYPES.map((c) => (
              <option key={c} value={c}>
                {c}
              </option>
            ))}
          </select>
        </Field>
        <Field label="Weight (kg)" error={errors.weight}>
          <input
            type="number"
            min="0"
            value={form.weight}
            onChange={update("weight")}
            placeholder="e.g. 250"
          />
        </Field>
        <Field label="Pickup date" error={errors.pickupDate}>
          <input
            type="date"
            value={form.pickupDate}
            onChange={update("pickupDate")}
          />
        </Field>
      </div>
      <Field label="Handling notes (optional)">
        <textarea
          rows={2}
          value={form.notes}
          onChange={update("notes")}
          placeholder="e.g. Fragile, keep upright"
        />
      </Field>
      <button type="submit" className="btn btn-amber">
        Submit shipment
      </button>
      {confirmation && (
        <p className="confirmation confirmation-dark">
          Shipment logged. Tracking ID{" "}
          <span className="mono">{confirmation}</span>.
        </p>
      )}
    </form>
  );
}

export default function App() {
  const [tab, setTab] = useState("register");
  const [accounts, setAccounts] = useState([]);
  const [shipments, setShipments] = useState([]);

  return (
    <div className="page">
      <div className="container">
        <header className="header">
          <div className="header-top">
            <h1>RaahFlow</h1>
            <span className="tagline">logistics and supply chain portal</span>
          </div>
          <div
            className="route-mark route-mark-header"
            aria-hidden="true"
          ></div>
        </header>

        <nav className="tabs">
          <button
            onClick={() => setTab("register")}
            className={tab === "register" ? "tab tab-active" : "tab"}
          >
            Register account
          </button>
          <button
            onClick={() => setTab("shipment")}
            className={tab === "shipment" ? "tab tab-active" : "tab"}
          >
            Submit shipment
          </button>
        </nav>

        <section className="panel">
          {tab === "register" ? (
            <RegistrationForm
              onRegister={(a) => setAccounts([a, ...accounts])}
            />
          ) : (
            <ShipmentForm
              accounts={accounts}
              onSubmitShipment={(s) => setShipments([s, ...shipments])}
            />
          )}
        </section>

        {(accounts.length > 0 || shipments.length > 0) && (
          <section>
            <h2 className="log-title">Activity log</h2>
            {accounts.length > 0 && (
              <div className="log-group">
                <h3 className="log-subtitle">Registered accounts</h3>
                <div className="log-list">
                  {accounts.map((a) => (
                    <div key={a.id} className="log-row">
                      <span>
                        {a.company}{" "}
                        <span className="muted">
                          — {a.contact}, {a.city}
                        </span>
                      </span>
                      <span className="mono muted">{a.id}</span>
                    </div>
                  ))}
                </div>
              </div>
            )}
            {shipments.length > 0 && (
              <div className="log-group">
                <h3 className="log-subtitle">Shipments</h3>
                <div className="log-list">
                  {shipments.map((s) => (
                    <div key={s.id} className="log-row">
                      <span>
                        {s.origin} to {s.destination}{" "}
                        <span className="muted">
                          — {s.cargoType}, {s.weight}kg
                        </span>
                      </span>
                      <span className="mono muted">{s.id}</span>
                    </div>
                  ))}
                </div>
              </div>
            )}
          </section>
        )}
      </div>
    </div>
  );
}
