
/* ==== FUN_004b2e8b @ 004b2e8b ==== 
 * signature: undefined4 __stdcall FUN_004b2e8b(short param_1)
 * body: 004b2e8b-004b2eea
 */

undefined4 FUN_004b2e8b(short param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  if (0 < param_1) {
    iVar2 = (int)param_1;
    iVar1 = *(int *)(*DAT_0052a134 + 8);
    if (iVar2 <= iVar1) {
      if (iVar1 == iVar2) {
        FUN_004b2d63();
        FUN_004fbbc8(DAT_0052a134,iVar2 + -1);
        FUN_004b2d51();
        return local_4;
      }
      *(undefined4 *)(iVar2 * 0x168 + -0x150 + *DAT_0052a134) = 0;
      return local_4;
    }
  }
  return 0xffffffff;
}


