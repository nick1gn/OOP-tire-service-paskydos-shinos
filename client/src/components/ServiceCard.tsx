import type { TireCatalogItem } from "../types";

function assertNever(value: never): never {
  throw new Error(`Unhandled item type: ${JSON.stringify(value)}`);
}

type ItemCardProps = {
  item: TireCatalogItem;
};

export function ItemCard({ item }: ItemCardProps) {
  switch (item.type) {
    case "service":
      return (
        <article className="card">
          <h2>{item.title}</h2>
          <p>Тип: Услуга в боксе</p>
          <p>
            Стоимость: {item.price} руб. · Длительность: {item.durationMinutes} мин
          </p>
          <p>
            Свободно мест: {item.slotsAvailable} из {item.slotsTotal}
          </p>
        </article>
      );

    case "storage":
      return (
        <article className="card">
          <h2>{item.title}</h2>
          <p>Тип: Сезонное хранение</p>
          <p>Размер колёс: {item.wheelSize}</p>
          <p>Срок хранения: {item.months} мес.</p>
          <p>Стеллаж / ячейка: {item.rackCode}</p>
        </article>
      );

    case "part":
      return (
        <article className="card">
          <h2>{item.title}</h2>
          <p>Тип: Расходник / товар</p>
          <p>Стоимость: {item.price} руб.</p>
          <p>
            Остаток на складе: {item.stockCount} {item.unit}
          </p>
        </article>
      );

    default:
      return assertNever(item);
  }
}