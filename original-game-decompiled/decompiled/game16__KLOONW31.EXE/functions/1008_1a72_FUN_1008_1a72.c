
/* ==== FUN_1008_1a72 @ 1008:1a72 ==== 
 * signature: uint __cdecl16far FUN_1008_1a72(uint param_1)
 * body: 1008:1a72-1008:1aa0;1008:1aa2-1008:1b0a
 */

uint __cdecl16far FUN_1008_1a72(uint param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  long lVar2;
  uint uVar3;
  uint uVar4;
  
  if (-1 < (int)param_1) {
    iVar1 = DAT_1628_122c;
    if (DAT_1628_13d6 != 0) {
      iVar1 = DAT_1628_1230;
    }
    if ((int)param_1 < iVar1) {
      lVar2 = FUN_1008_199e(unaff_CS,param_1,0,0,1);
      if (lVar2 == -1) {
        return 0xffff;
      }
      uVar4 = 2;
      uVar3 = 0;
      lVar2 = FUN_1008_199e(unaff_CS,param_1,0,0,2);
      if (lVar2 == CONCAT22(uVar4,uVar3)) {
        return (uint)lVar2;
      }
      FUN_1008_199e(unaff_CS,param_1,uVar3,uVar4,0);
      return param_1;
    }
  }
  DAT_1628_121a = 9;
  return 0xffff;
}


