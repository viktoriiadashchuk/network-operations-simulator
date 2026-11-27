# Transfer Algorithm

## 1. Purpose

The algorithm recommends transferring part of the load from an overloaded network node to another node with available capacity.

## 2. Input Data

The algorithm uses two network nodes:

- Source node — the node from which the load is transferred.

- Destination node — the node that receives the load.

Each node contains:

- ID

- Capacity

- Current load

## 3. Algorithm Steps

1. Check whether the source and destination nodes have valid data.

2. Calculate the desired transfer amount.

3. The target load of the source node is 70% of its capacity.

4. Calculate the free capacity of the destination node.

5. If no transfer is needed or the destination has no free capacity, return 0.

6. Calculate the actual transfer amount as the smaller value between the desired transfer and the destination's free capacity.

7. Check whether the transfer is valid.

8. Display the transfer recommendation.

## 4. Transfer Formula

Target load:

targetLoad = 0.70 * source.capacity

Desired transfer:

desiredTransfer = source.currentLoad - targetLoad

Free capacity:

freeCapacity = destination.capacity - destination.currentLoad

Actual transfer:

actualTransfer = min(desiredTransfer, freeCapacity)

## 5. Example

Source node:

- Capacity: 100

- Current load: 90

Destination node:

- Capacity: 100

- Current load: 85

Desired transfer: 20

Free capacity: 15

Actual transfer: 15

The algorithm recommends transferring 15 units of load.
