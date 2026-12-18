from typing import Iterable, Iterator, List, TypeVar

T = TypeVar("T")


def task1_inventory():
    inventory = {"Яблоки": 10, "Груши": 5, "Бананы": 0}
    inventory["Яблоки"] += 5
    inventory["Бананы"] = 12
    del inventory["Груши"]
    print("Текущий инвентарь:")
    for item, count in inventory.items():
        print(f"- {item}: {count} шт.")


def task2_common_words():
    text1 = "яблоко банан апельсин киви"
    text2 = "банан киви виноград манго"
    set1 = set(text1.split())
    set2 = set(text2.split())
    print("Общие слова:", " ".join(set1 & set2))


def batch_generator(iterable: Iterable[T], size: int) -> Iterator[List[T]]:
    batch = []
    for item in iterable:
        batch.append(item)
        if len(batch) == size:
            yield batch
            batch = []
    if batch:
        yield batch


def task3_batches():
    data = list(range(1, 11))
    for i, batch in enumerate(batch_generator(data, 3), 1):
        print(f"Батч {i}:", " ".join(map(str, batch)))


def task4_invert_dict():
    original = {"a": 1, "b": 2, "c": 2}
    inverted = {}
    for key, value in original.items():
        inverted.setdefault(value, []).append(key)
    print("Инвертированный словарь:")
    for value, keys in inverted.items():
        print(f"{value} -> {' '.join(keys)}")


def task5_log_analysis():
    logs = [
        "192.168.1.1 200",
        "10.0.0.5 404",
        "192.168.1.1 200",
        "172.16.0.1 200",
        "10.0.0.5 200",
        "8.8.8.8 500",
    ]
    unique_ips = set()
    status_200 = {}
    for line in logs:
        ip, status = line.split()
        unique_ips.add(ip)
        if status == "200":
            status_200[ip] = status_200.get(ip, 0) + 1
    print(f"Уникальные IP ({len(unique_ips)} шт.):")
    for ip in sorted(unique_ips):
        print(f"- {ip}")
    print("\nУспешные запросы (200) по IP:")
    for ip, count in status_200.items():
        print(f"- {ip}: {count} раз")


def primes_generator():
    primes = []
    num = 2
    while True:
        if all(num % p != 0 for p in primes if p * p <= num):
            primes.append(num)
            yield num
        num += 1


def task6_primes():
    gen = primes_generator()
    first_20 = [next(gen) for _ in range(20)]
    print("Первые 20 простых чисел:")
    print(" ".join(map(str, first_20)))


def main():
    print("лаба8")
    print("\nЗадание 1: Инвентарь ")
    task1_inventory()
    print("\nЗадание 2: Общие слова ")
    task2_common_words()
    print("\nЗадание 3: Батчи")
    task3_batches()
    print("\nПРОДВИНУТЫЙ УРОВЕНЬ ")
    print("\nЗадание 4: Инверсия словаря ")
    task4_invert_dict()
    print("\nЗадание 5: Анализ логов ")
    task5_log_analysis()
    print("\nЗадание 6: Простые числа ")
    task6_primes()


if __name__ == "__main__":
    main()