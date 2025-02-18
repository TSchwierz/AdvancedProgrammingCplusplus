cd $1
if [ $1 = "Stack" ]
then
	echo 'converting main'
	g++ -o execute main.cpp Stack.cc Stack.h Counter.cc Counter.h
	./execute
	rm execute
elif [ -z "$2" ]
then
	for n in $1*.cpp
		do
				g++ -o execute $n
			echo executing $n:
			./execute
			rm execute
		done
else
	if [[$1 = "ex2"]] && [[$2 = "4"]]
	then	
		g++ -o execute ex2_4.cpp -L -LMinMax
		echo executing $1_$2.cpp
		./execute
		rm execute
	else
		g++ -o execute $1_$2.cpp
		echo executing $1_$2.cpp
		./execute
		rm execute
	fi
fi
cd ..