cd $1
for n in $1*.cpp
do
       	g++ -o execute $n
	echo executing $n:
	./execute
	rm execute
done
cd ..
