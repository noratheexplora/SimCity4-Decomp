"""Full disassembly of the original function: python work/gx/origdis.py <VA> <size>  (from gm1493, 20 Nov)"""
import sys; sys.path.insert(0,'work/gx')
import compactdis as cd
va=int(sys.argv[1],16); n=int(sys.argv[2])
a,b=cd.compact(va,va+n)
print('\n'.join(a)); print('--'); print('\n'.join(b))
