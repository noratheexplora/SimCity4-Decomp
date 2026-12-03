"""Writes work/burn/burndown.html from work/burn/daily.tsv (run mk.py first)."""
import csv, json, datetime
rows = list(csv.DictReader(open('work/burn/daily.tsv'), delimiter='\t'))
first = datetime.date.fromisoformat(rows[1]['date'])
rows[0]['date'] = (first - datetime.timedelta(days=1)).isoformat()
data = [dict(d=r['date'], nd=int(r['fns_day']), bd=int(r['bytes_day']), nl=int(r['fns_left']),
             bl=int(r['bytes_left']), nc=int(r['fns_cum']), bc=int(r['bytes_cum'])) for r in rows]
data[0]['base'] = True
tpl = open('work/burn/tpl.html', encoding='utf-8').read()
open('work/burn/burndown.html', 'w', encoding='utf-8', newline='\n').write(
    tpl.replace('/*DATA*/[]', json.dumps(data)).replace('{{STAMP}}', datetime.date.today().isoformat()))
print('ok', len(data))
