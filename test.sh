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
