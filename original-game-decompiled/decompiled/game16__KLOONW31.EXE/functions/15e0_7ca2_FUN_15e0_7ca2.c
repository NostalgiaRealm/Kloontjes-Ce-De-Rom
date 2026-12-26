
/* ==== FUN_15e0_7ca2 @ 15e0:7ca2 ==== 
 * signature: uint * __stdcall16far FUN_15e0_7ca2(char param_1, undefined4 param_2, undefined4 param_3)
 * body: 15e0:7ca2-15e0:7ce6
 */

uint * __stdcall16far FUN_15e0_7ca2(char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 uVar7;
  
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 != '\0') {
    uVar5 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar1 = (undefined4 *)*(uint *)((int)DAT_1628_2592 + 0x10);
    uVar2 = *(uint *)((int)DAT_1628_2592 + 0x12);
    uVar4 = uVar2 | (uint)puVar1;
    if (uVar4 != 0) {
      puVar3 = FUN_15e0_7b70((int)param_2,uVar7,(undefined4 *)CONCAT22(uVar2,puVar1),param_3);
      return (uint *)CONCAT22(uVar4,puVar3);
    }
  }
  puVar6 = (uint *)FUN_15e0_79c4((int)param_2,uVar7,param_3,'\0');
  return puVar6;
}


