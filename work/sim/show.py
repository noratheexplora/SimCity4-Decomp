import json
for l in open('work/sim/ev_results.jsonl'):
    r=json.loads(l);h,m=r['hard'],r['mid']
    print('%-16s %5.1f %6.1f |H p70 %.3f p60 %.3f mean %.3f hit5 %.3f |M p70 %.3f p60 %.3f mean %.3f hit5 %.3f'%(r['m'],r['build'],r['ms'],h['p70'],h['p60'],h['mean'],h['hit5'],m['p70'],m['p60'],m['mean'],m['hit5']))
print('have hard',h['have'],'mid',m['have'])
