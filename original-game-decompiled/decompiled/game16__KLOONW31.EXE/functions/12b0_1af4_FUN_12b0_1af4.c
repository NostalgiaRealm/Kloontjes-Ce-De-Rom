
/* ==== FUN_12b0_1af4 @ 12b0:1af4 ==== 
 * signature: undefined __cdecl16far FUN_12b0_1af4(void)
 * body: 12b0:1af4-12b0:1b47
 */

void __cdecl16far FUN_12b0_1af4(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined2 unaff_SS;
  int local_4;
  
  local_4 = *(int *)((int)(undefined4 *)&DAT_1628_0fc8 + 2);
  piVar3 = (int *)*(int *)&DAT_1628_0fc8;
  if (local_4 != 0 || (int *)*(int *)&DAT_1628_0fc8 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = piVar3[1];
      if (0 < piVar3[0x45]) {
        FUN_12b0_0654(piVar3[0x45]);
      }
      piVar3 = piVar1;
      local_4 = iVar2;
    } while (iVar2 != 0 || piVar1 != (int *)0x0);
  }
  FUN_1298_0574();
  FUN_1370_0000();
  return;
}


