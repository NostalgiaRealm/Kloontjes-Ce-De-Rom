
/* ==== FUN_15f0_0920 @ 15f0:0920 ==== 
 * signature: undefined __stdcall16far FUN_15f0_0920(char param_1, undefined4 * param_2)
 * body: 15f0:0920-15f0:093e;15f0:0940-15f0:09ad
 */

void __stdcall16far FUN_15f0_0920(char param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 uStack_6;
  
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return;
  }
  if (param_1 != '\0') {
    puVar1 = (undefined2 *)*param_2;
    *puVar1 = 0xb430;
    ((undefined2 *)puVar1)[1] = (uint *)&UINT_1628_1620;
  }
  piVar2 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = *(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar2);
  local_a = *(undefined4 *)(iVar3 + 8);
  uStack_6 = *(undefined4 *)(iVar3 + 0xc);
  FUN_1068_033c((byte *)&local_a,unaff_SS);
  FUN_1170_01d4((undefined4 *)CONCAT22(unaff_SS,&local_a),(undefined4 *)param_2,
                (int)((ulong)param_2 >> 0x10));
  FUN_1180_0648();
  return;
}


