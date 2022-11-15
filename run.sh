cd $1
if [ -z "$2" ]
then
	for n in $1*.cpp
		do
       			g++ -o execute $n
			echo executing $n:
			./execute
			rm execute
		done
else
	g++ -o execute $1_$2.cpp
	echo executing $1_$2.cpp
	./execute
	rm execute
fi
cd ..
