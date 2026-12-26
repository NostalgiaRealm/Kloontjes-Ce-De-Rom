import csv,glob,os,sys,re,collections
D='original-game-decompiled/director/'
def scripts(mv):
    s={}
    for p in glob.glob(D+mv+'/projectorrays/*/casts/*/*.ls'):
        m=re.match(r'\w+ (\d+)',os.path.basename(p)); lib=os.path.basename(os.path.dirname(p))
        s[(lib,m.group(1))]=open(p,encoding='latin1').read().strip()
    return s
def frames(mv):
    fr=collections.OrderedDict()
    for r in csv.DictReader(open(D+mv+'/score_frames.csv')):
        f=int(r['frame']); e=fr.setdefault(f,dict(tempo='',frameScript='',sound1='',sound2='',transition='',b=[]))
        for k in ('tempo','frameScript','sound1','sound2','transition'):
            if r[k]: e[k]=r[k]
        if r['behaviors']: e['b'].append((r['channel'],r['behaviors'],r['memberName']))
    return fr
if __name__=='__main__':
    for mv in sys.argv[1:]:
        fr=frames(mv); print('=====',mv,max(fr))
        prev=None
        for f,e in fr.items():
            k=(e['sound1'],e['sound2'],e['tempo'],tuple(e['b']))
            out=[]
            if prev is None or k[0]!=prev[0]: out.append('s1='+k[0])
            if prev is None or k[1]!=prev[1]: out.append('s2='+k[1])
            if e['tempo'] and (prev is None or k[2]!=prev[2]): out.append('T='+k[2])
            if e['frameScript']: out.append('fs='+e['frameScript'])
            if prev is None or k[3]!=prev[3]: out.append('btn='+' '.join(f'{c}:{b}' for c,b,n in e['b']))
            if out: print(f,'; '.join(out)[:300])
            prev=k
