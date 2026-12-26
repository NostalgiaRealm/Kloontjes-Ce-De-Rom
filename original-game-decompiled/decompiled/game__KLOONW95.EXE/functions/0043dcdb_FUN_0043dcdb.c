
/* ==== FUN_0043dcdb @ 0043dcdb ==== 
 * signature: undefined4 __stdcall FUN_0043dcdb(int param_1, int param_2, ushort param_3)
 * body: 0043dcdb-0043dd3f
 */

undefined4 FUN_0043dcdb(int param_1,int param_2,ushort param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_3 < *(ushort *)(DAT_00532760 + 4)) {
    iVar1 = (uint)param_3 * 0x124 + 6 + DAT_00532760;
    if ((((*(short *)(iVar1 + 2) != 2) && (cVar2 = FUN_0043c42a(iVar1), cVar2 == '\0')) &&
        (*(int *)(iVar1 + 0x110) == 0)) && (*(int *)(iVar1 + 0x114) == 0)) {
      uVar3 = 1;
      *(int *)(iVar1 + 0x110) = param_1;
      *(int *)(iVar1 + 0x114) = param_2;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


