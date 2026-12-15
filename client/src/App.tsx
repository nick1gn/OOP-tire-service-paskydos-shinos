import { ItemCard } from "./components/ServiceCard";
import type { TireCatalogItem } from "./types";

const catalogItems: TireCatalogItem[] = [
  {
    id: "srv-1",
    type: "service",
    title: "Замена шин R13–R16 (4 колеса)",
    price: 50,
    durationMinutes: 35,
    slotsTotal: 4,
    slotsAvailable: 4,
  },
  {
    id: "st-1",
    type: "storage",
    title: "Сезонное хранение летнего комплекта",
    wheelSize: "R17",
    months: 6,
    rackCode: "A-12",
  },
  {
    id: "prt-1",
    type: "part",
    title: "Комплект самоклеящихся грузиков",
    price: 18,
    stockCount: 14,
    unit: "компл.",
  },
];

export function App() {
  return (
    <main className="page">
      <h1>Шиномонтаж — каталог</h1>
      <section className="cards">
        {catalogItems.map((item) => (
          <ItemCard key={item.id} item={item} />
        ))}
      </section>
    </main>
  );
}