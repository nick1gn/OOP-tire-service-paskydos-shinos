import { ServiceCard } from "./components/ServiceCard";
import type { TireService } from "./types";

const services: TireService[] = [
  {
    "id": "srv-1",
    "title": "Замена шин R13–R16 (4 колеса)",
    "price": 50,
    "durationMinutes": 35,
    "slotsTotal": 4,
    "slotsAvailable": 4
  },
  {
    "id": "srv-2",
    "title": "Замена шин R17–R19 (4 колеса)",
    "price": 70,
    "durationMinutes": 45,
    "slotsTotal": 3,
    "slotsAvailable": 3
  },
  {
    "id": "srv-3",
    "title": "Балансировка колёс (4 шт.)",
    "price": 30,
    "durationMinutes": 20,
    "slotsTotal": 5,
    "slotsAvailable": 5
  },
  {
    "id": "srv-4",
    "title": "Ремонт прокола камеры или шины (латка / жгут)",
    "price": 20,
    "durationMinutes": 15,
    "slotsTotal": 6,
    "slotsAvailable": 6
  },
  {
    "id": "srv-5",
    "title": "Проверка давления и подкачка колёс",
    "price": 10,
    "durationMinutes": 10,
    "slotsTotal": 8,
    "slotsAvailable": 8
  }
];

export default function App() {
  return (
    <main className="catalog">
      <h1>Услуги шиномонтажа "Паскудос шинос"</h1>
      {services.map((service) => (
        <ServiceCard key={service.id} service={service} />
      ))}
    </main>
  );
}
