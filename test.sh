#!/bin/bash

exe=./$1
dir=output
mkdir -p ${dir}

for file in `find test -name "*.c"`;do
	bname=`basename ${file}`
	printf "test at $file:"
	$exe $file 1>${dir}/${bname/c/out} 2>${dir}/${bname/cmm/err}
	echo
done

for i in test/case3.*.c;do
	./compiler $i 2>/dev/null 1>`echo $i|sed "s/test/output/g"|sed "s/\.c/.ir/g"`;
done
