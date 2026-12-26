
/* ==== FUN_15c0_0f00 @ 15c0:0f00 ==== 
 * signature: undefined __stdcall16far FUN_15c0_0f00(char param_1, int * param_2)
 * body: 15c0:0f00-15c0:0f4c;15c0:0f4e-15c0:0f72
 */

void __stdcall16far FUN_15c0_0f00(char param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  ulong *puVar6;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = ((int *)param_2)[6];
  uVar2 = ((int *)param_2)[7];
  uVar4 = uVar2 | uVar1;
  if (uVar4 != 0) {
    iVar3 = FUN_1050_0082(1,uVar1,uVar2);
    if (iVar3 != 0) {
      iVar3 = FUN_1050_00b6();
      if (*(char *)0x784e != '\0') {
        FUN_15c0_0cd2(iVar3,uVar4,param_1,param_2);
        return;
      }
      if (param_1 == '\0') {
        puVar6 = (ulong *)CONCAT22(uVar4,(ulong *)(iVar3 + 2));
      }
      else {
        puVar6 = &DAT_1620_789a;
      }
      FUN_15c0_0632(puVar6,(undefined4 *)param_2);
    }
  }
  return;
}


