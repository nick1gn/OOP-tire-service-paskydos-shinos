export type ServiceItem = {
  id: string;
  type: "service";
  title: string;
  price: number;
  durationMinutes: number;
  slotsTotal: number;
  slotsAvailable: number;
};

export type StorageItem = {
  id: string;
  type: "storage";
  title: string;
  wheelSize: string;
  months: number;
  rackCode: string;
};

export type PartItem = {
  id: string;
  type: "part";
  title: string;
  price: number;
  stockCount: number;
  unit: string;
};

export type TireCatalogItem = ServiceItem | StorageItem | PartItem;