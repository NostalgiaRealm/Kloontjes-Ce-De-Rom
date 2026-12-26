
/* ==== FUN_15e0_e67c @ 15e0:e67c ==== 
 * signature: int __stdcall16far FUN_15e0_e67c(undefined2 param_1, undefined2 param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5, int * param_6, undefined2 param_7, undefined2 param_8, int * param_9)
 * body: 15e0:e67c-15e0:e6c8;15e0:e6ca-15e0:e7e7
 */

int __stdcall16far
FUN_15e0_e67c(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,int *param_6,undefined2 param_7,undefined2 param_8,int *param_9)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 local_1a;
  int local_16;
  int local_14;
  int *local_12;
  int local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int *local_6;
  
  puVar5 = (uint *)&UINT_1628_1628;
  local_14 = 0;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_1a));
  local_12 = FUN_1138_03fc(0x70);
  iVar3 = (int)((ulong)local_12 >> 0x10);
  piVar1 = (int *)local_12;
  *(undefined4 *)(piVar1 + 0x36) = param_3;
  *param_9 = (int)piVar1;
  ((int *)param_9)[1] = iVar3;
  if (iVar3 == 0 && piVar1 == (int *)0x0) {
    return -1;
  }
  local_6 = local_12;
  local_a = GETDC(0x1138,*(undefined2 *)&DAT_1628_2bf6,puVar5);
  local_8 = CREATECOMPATIBLEDC(0x1778,local_a);
  if ((local_8 != 0) &&
     (uVar2 = local_a, local_e = CREATECOMPATIBLEBITMAP(0x1778,0x200020), local_e != 0)) {
    iVar3 = local_8;
    local_c = SELECTOBJECT(0x1778,local_e);
    uVar4 = CONCAT22(iVar3,local_8);
    local_16 = CREATECOMPATIBLEBITMAP(0x1778,param_6[2] - *param_6,param_6[3] - param_6[1]);
    iVar3 = local_8;
    SELECTOBJECT(0x1778,local_c);
    DELETEOBJECT(0x1778,local_e,iVar3,uVar4,uVar2);
    iVar3 = local_14;
    if (local_16 != 0) goto LAB_15e0_e707;
  }
  iVar3 = -1;
LAB_15e0_e707:
  RELEASEDC(0x1778,local_a);
  if (iVar3 == 0) {
    *(int *)&DAT_1628_0f86 = local_8;
    *(int *)&DAT_1628_0f82 = local_8;
    FUN_10f0_0cc4((undefined4 *)(int *)local_6,(int)((ulong)local_6 >> 0x10));
    *(byte *)*(undefined4 *)&DAT_1628_0f7e = *(byte *)*(undefined4 *)&DAT_1628_0f7e | 4;
    ((int *)local_6)[3] = -0x2000;
    FUN_10f0_0eba(param_6[2] - *param_6,param_6[3] - param_6[1]);
    FUN_10f0_04ee(*(undefined2 *)&DAT_1628_0f82);
    *(undefined2 *)((int)*(undefined4 *)&DAT_1628_0f7e + 6) = 0;
    FUN_10b8_06ce();
    uVar2 = FUN_1060_0864(local_16,local_8);
    *(undefined2 *)((int)**(undefined4 **)((int *)local_12 + 1) + 0x3a) = uVar2;
    FUN_1608_6fbe((int)local_1a,(uint *)((ulong)local_1a >> 0x10));
  }
  return iVar3;
}


