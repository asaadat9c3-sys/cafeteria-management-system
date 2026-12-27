# cafeteria-management-system
# Restaurant Ordering and Billing System

A console-based C++ program for taking restaurant orders, tracking stock and generating a bill with discounts and sales tax.

## Features

- Menu of 15 items showing price and available quantity
- Stock check, so you can't order more than is available
- Repeat orders of the same item are merged into one line
- Add items, remove items or cancel the whole order before confirming
- Customer, combo and happy hour discounts, capped at 30%
- 8% sales tax and an itemised bill

## Menu

| No. | Item | Price (Rs) | Stock |
|----:|------|-----------:|------:|
| 1 | Zinger burger | 300 | 10 |
| 2 | Tea | 180 | 30 |
| 3 | Fries | 100 | 100 |
| 4 | Chicken rolls | 70 | 50 |
| 5 | Vegetable roll | 50 | 50 |
| 6 | Samosa | 50 | 50 |
| 7 | Sandwich | 200 | 20 |
| 8 | Pizza slice | 200 | 16 |
| 9 | Fresh juice | 300 | 15 |
| 10 | Cold drink | 120 | 65 |
| 11 | Biryani | 250 | 10 |
| 12 | Fried rice | 300 | 7 |
| 13 | Kabab | 350 | 15 |
| 14 | Paratha roll | 200 | 10 |
| 15 | Coffee | 300 | 20 |

## Billing Rules

| Rule | Details |
|------|---------|
| Student (`S`) | 10% off if the subtotal is above Rs 500 |
| Faculty (`F`) | 15% off |
| Guest (`G`) | No customer discount |
| Combo deal | Rs 80 off for each set of 1 Zinger burger, 1 fries and 1 drink |
| Happy hour | 20% off drinks when the hour entered is 14 or 15 (2:00 PM to 3:59 PM) |
| Discount cap | Total discount cannot exceed 30% of the subtotal |
| Sales tax | 8%, applied after discounts |
| Rounding | Final bill is rounded to the nearest rupee |

Drinks are tea, fresh juice, cold drink and coffee.

## Getting Started

You need a C++ compiler such as g++.

```bash
g++ main.cpp -o restaurant
./restaurant        # On Windows: restaurant.exe
```

Replace `main.cpp` with your source file's name if it is different.

## How to Use

1. Enter an item number (1 to 15), then the quantity.
2. Enter `16` when you have finished choosing items.
3. Choose `1` to confirm, `2` to add, `3` to remove or `4` to cancel.
4. On confirming, enter the customer type (`S`, `F` or `G`) and the current hour (0 to 23).

## Example Bill

A student orders 1 Zinger burger, 1 fries and 1 cold drink at hour 15:

| Line | Amount (Rs) |
|------|------------:|
| Subtotal | 520 |
| Customer discount | 52 |
| Combo discount | 80 |
| Happy hour discount | 24 |
| Total discount (30% cap) | 156 |
| Amount after discount | 364 |
| Sales tax | 29.12 |
| **Final bill** | **393** |

## Limitations

- Entering text where a number is expected makes the program misbehave or loop endlessly.
- Stock and orders are not saved after the program closes.
- Each run handles only one order.

## Possible Improvements

- Validate all input
- Split the code into functions
- Use a `struct` for menu items
- Save stock and sales to a file
- Serve multiple customers in one run
