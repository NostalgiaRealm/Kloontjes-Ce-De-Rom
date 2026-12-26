
/* ==== FUN_10001210 @ 10001210 ==== 
 * signature: int __stdcall FUN_10001210(int * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001210-100013bc
 */

int FUN_10001210(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int *unaff_ESI;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 unaff_retaddr;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined2 auStack_110 [6];
  undefined4 local_104;
  int *piStack_8;
  
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_124 = 0;
  if (param_3 == (undefined4 *)0x0) {
    iVar2 = (**(code **)*param_1)(param_1,&DAT_1001b4f8,&local_124);
    if (iVar2 == 0) {
      iVar1 = (**(code **)(*unaff_ESI + 0x1c))
                        (unaff_ESI,unaff_retaddr,0,0x80,&stack0xfffffec8,auStack_110);
      if (-1 < iVar1) {
        iVar1 = 0;
        puVar4 = auStack_110;
        do {
          local_124 = CONCAT22(local_124._2_2_,*puVar4);
          local_120 = 0;
          local_11c = 1;
          local_118 = 0xffffffff;
          local_114 = 2;
          iVar2 = (**(code **)(*param_1 + 0x30))(param_1,unaff_retaddr,param_1,&stack0xfffffed0);
          if ((iVar2 != 0) ||
             (iVar2 = (**(code **)(*piStack_8 + 0x1c))(piStack_8,&local_124,&stack0xfffffed0,1),
             iVar2 != 0)) goto LAB_10001386;
          puVar4 = puVar4 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x80);
        goto LAB_1000139b;
      }
      iVar2 = 1;
      if (iVar1 != -0x7ffbffff) {
        iVar2 = iVar1;
      }
    }
  }
  else {
    puVar3 = &local_114;
    for (iVar2 = 5; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    local_104 = 2;
    iVar2 = (**(code **)(*param_1 + 0x30))(param_1,param_4,param_5,&local_120);
    if ((iVar2 == 0) &&
       (iVar2 = (**(code **)(*piStack_8 + 0x1c))(piStack_8,&local_124,&stack0xfffffed0,1),
       iVar2 == 0)) goto LAB_1000139b;
  }
LAB_10001386:
  unaff_EBP = iVar2;
  FUN_1000b580(*(undefined4 *)(param_1[1] + 8),*(undefined4 *)(param_1[1] + 0xc),
               (LPSTGMEDIUM)&stack0xfffffed0);
LAB_1000139b:
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(unaff_ESI);
  }
  return unaff_EBP;
}


