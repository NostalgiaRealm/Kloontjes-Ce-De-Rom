
/* ==== FUN_15f8_25f0 @ 15f8:25f0 ==== 
 * signature: undefined __cdecl16far FUN_15f8_25f0(void)
 * body: 15f8:25f0-15f8:26aa
 */

void __cdecl16far FUN_15f8_25f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined4 local_1a;
  undefined4 uStack_16;
  undefined4 local_12;
  undefined4 uStack_e;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  puVar2 = (undefined4 *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1));
  local_12 = *puVar2;
  uStack_e = puVar2[1];
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = *(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1);
  local_1a = *(undefined4 *)(iVar3 + 8);
  uStack_16 = *(undefined4 *)(iVar3 + 0xc);
  local_6 = FUN_15f8_9000((uint *)CONCAT22(unaff_SS,&local_12));
  local_4 = local_6 >> 0xf;
  if (*(int *)0xbd42 == 0) {
    local_a = FUN_15f8_9000((uint *)CONCAT22(unaff_SS,&local_1a));
    local_8 = local_a >> 0xf;
    if (*(int *)0xbd42 == 0) {
      iVar3 = 4;
      uVar4 = FUN_1538_0726(CONCAT22(local_6,local_a));
      FUN_1078_00bc(uVar4,iVar3);
    }
  }
  return;
}


