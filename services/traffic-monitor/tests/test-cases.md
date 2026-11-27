# Test Cases — Traffic Monitor

## Test 1: Normal transfer

Source node:

- ID: 1

- Capacity: 100

- Current load: 90

Destination node:

- ID: 2

- Capacity: 100

- Current load: 50

Expected result:

Transfer amount: 20

## Test 2: Limited destination capacity

Source node:

- ID: 1

- Capacity: 100

- Current load: 90

Destination node:

- ID: 2

- Capacity: 100

- Current load: 85

Expected result:

Transfer amount: 15

## Test 3: No transfer needed

Source node:

- ID: 1

- Capacity: 100

- Current load: 60

Destination node:

- ID: 2

- Capacity: 100

- Current load: 50

Expected result:

No transfer is possible.

## Test 4: Invalid source capacity

Source node:

- ID: 1

- Capacity: 0

- Current load: 90

Destination node:

- ID: 2

- Capacity: 100

- Current load: 50

Expected result:

No transfer is possible.

## Test 5: Same source and destination

Source node:

- ID: 1

- Capacity: 100

- Current load: 90

Destination node:

- ID: 1

- Capacity: 100

- Current load: 50

Expected result:

No transfer is possible.
