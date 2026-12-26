
/* ==== FUN_0046690a @ 0046690a ==== 
 * signature: undefined4 __stdcall FUN_0046690a(int param_1, short param_2)
 * body: 0046690a-004669d6
 */

undefined4 FUN_0046690a(int param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  short extraout_AX;
  int iVar3;
  LONG LVar5;
  undefined4 uVar6;
  HFILE HVar4;
  
  iVar3 = (int)param_2;
  psVar1 = &DAT_00536de0 + iVar3;
  sVar2 = *psVar1;
  uVar6 = 0;
  if (sVar2 != -1) {
    if ((LPOFSTRUCT)(&DAT_00536e60)[iVar3] != (LPOFSTRUCT)0x0) {
      if (param_1 == 0) {
        if (0 < sVar2) {
          LVar5 = _llseek((int)sVar2,0,1);
          (&DAT_00536ce0)[iVar3] = LVar5;
          uVar6 = 1;
          _lclose((int)sVar2);
          *psVar1 = 0;
        }
      }
      else if (sVar2 == 0) {
        HVar4 = OpenFile((LPCSTR)0x0,(LPOFSTRUCT)(&DAT_00536e60)[iVar3],
                         (uint)(*(ushort *)(&DAT_00536c60 + iVar3 * 2) | 0x8040));
        extraout_AX = (short)HVar4;
        if (extraout_AX == -1) {
          *psVar1 = 0;
          FUN_004667bf(param_2);
        }
        else {
          *psVar1 = extraout_AX;
          if ((&DAT_00536ce0)[iVar3] != -1) {
            _llseek((int)extraout_AX,(&DAT_00536ce0)[iVar3],0);
          }
          uVar6 = 1;
        }
        (&DAT_00536ce0)[iVar3] = 0xffffffff;
      }
    }
  }
  return uVar6;
}


