
/* ==== FUN_00492a1d @ 00492a1d ==== 
 * signature: undefined __stdcall FUN_00492a1d(undefined4 * param_1, undefined4 * param_2)
 * body: 00492a1d-00492aca
 */

void FUN_00492a1d(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBP;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 == 0) {
    return;
  }
  *param_2 = 0;
  uVar3 = FUN_0041f7c6(*param_1,&local_6);
  if ((char)uVar3 == '\0') {
    return;
  }
  iVar4 = FUN_0041701e(*param_1);
  cVar1 = *(char *)(iVar4 + 0xe);
  if (cVar1 != '\x01') {
    if (cVar1 == '\x05') {
      uVar3 = FUN_005033ce(*(undefined4 **)(iVar2 + 0x14),1);
      *param_2 = uVar3;
      goto LAB_00492ab8;
    }
    if (cVar1 != '\r') goto LAB_00492ab8;
  }
  local_c = (uint *)0x0;
  FUN_004bdf25((undefined4 *)(iVar2 + 0x14),(int *)&local_c,(undefined4 *)(iVar2 + 0x1e),'\x01','\0'
              );
  if ((DAT_0052e600 == 0) && (local_c != (uint *)0x0)) {
    uVar3 = FUN_005033ce(local_c,1);
    *param_2 = uVar3;
    FUN_0050351c(local_c);
  }
LAB_00492ab8:
  FUN_0041f71c(*param_1,local_6);
  return;
}


