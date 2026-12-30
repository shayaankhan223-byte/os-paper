
#!/bin/bash

echo "Enter number of sessions:"
read n

for ((i=1; i<=n; i++))
do
    mkdir lab$i
    echo "Created lab$i"
done

