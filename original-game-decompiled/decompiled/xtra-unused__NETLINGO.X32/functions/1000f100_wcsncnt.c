
/* ==== wcsncnt @ 1000f100 ==== 
 * signature: int __cdecl wcsncnt(short * param_1, int param_2)
 * body: 1000f100-1000f132
 * note: Library Function - Single Match  _wcsncnt  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _wcsncnt
   
   Library: Visual Studio 1998 Release */

int __cdecl wcsncnt(short *param_1,int param_2)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = param_1;
  iVar1 = param_2;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    if (*psVar2 == 0) goto LAB_1000f129;
    psVar2 = psVar2 + 1;
  }
  if (*psVar2 == 0) {
LAB_1000f129:
    param_2 = (int)psVar2 - (int)param_1 >> 1;
  }
  return param_2;
}


