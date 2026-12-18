TASKS = {
    "Купить продукты": True,
    "Сделать лабораторную": False,
    "Позвонить другу": True,
    "Помыть посуду": False,
    "Прочитать книгу": True,
}


def get_pending_tasks(tasks: dict) -> list:
    return [name for name, done in tasks.items() if not done]


def print_pending_tasks(tasks: dict) -> None:
    pending = get_pending_tasks(tasks)
    print("Невыполненные задачи:")
    for task in pending:
        print(f"- {task}")


def main():
    print("Менеджер задач")
    print_pending_tasks(TASKS)


if __name__ == "__main__":
    main()