
/* ==== FUN_15e8_cfd6 @ 15e8:cfd6 ==== 
 * signature: undefined __stdcall16far FUN_15e8_cfd6(int * param_1, undefined2 param_2, char param_3)
 * body: 15e8:cfd6-15e8:d07c
 */

void __stdcall16far FUN_15e8_cfd6(int *param_1,undefined2 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_3 != '\0') {
    FUN_10c8_01ea(*(undefined4 **)param_1);
  }
  FUN_1148_1a90(0x1a,0x1a,(char *)0xb3a0,(uint *)&UINT_1628_1620,
                (undefined4 *)
                CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                         (undefined4 *)((int)*(undefined4 *)param_1 + 0x14)));
  FUN_1148_1a90(0x32,2,(char *)0x674,(uint *)&UINT_1628_1628,
                (undefined4 *)
                CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                         (undefined4 *)((int)*(undefined4 *)param_1 + 0x2e)));
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = *(uint *)(iVar1 + 8);
  FUN_1148_1a90(CONCAT22(((*(int *)(iVar1 + 10) * 3 + (uint)CARRY2(uVar3,uVar3) +
                          (uint)CARRY2(uVar3 * 2,uVar3)) * 2 + (uint)CARRY2(uVar3 * 3,uVar3 * 3)) *
                         2 + (uint)CARRY2(uVar3 * 6,uVar3 * 6),uVar3 * 0xc),0xc,(char *)0x676,
                (uint *)&UINT_1628_1628,(undefined4 *)CONCAT22(iVar2,(undefined4 *)(iVar1 + 0x60)));
  if (param_3 == '\0') {
    FUN_10c8_01ea(*(undefined4 **)param_1);
  }
  return;
}


