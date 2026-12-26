
/* ==== FUN_15e0_707e @ 15e0:707e ==== 
 * signature: long __stdcall16far FUN_15e0_707e(undefined2 * param_1)
 * body: 15e0:707e-15e0:71b1
 */

long __stdcall16far FUN_15e0_707e(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  
  FUN_1488_0d76(0x400,0x44524346,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x46586d70,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x5854526c,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x4d43734c,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x536f7264,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x56574649,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x56575343,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x5657544c,(undefined2 *)param_1,param_1._2_2_);
  FUN_1488_0d76(0x400,0x56574c42,(undefined2 *)param_1,param_1._2_2_);
  lVar3 = FUN_1488_0d76(0x400,0x56577463,(undefined2 *)param_1,param_1._2_2_);
  iVar1 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8)) {
    lVar3 = CONCAT22(0x18,(int)lVar3);
    iVar2 = 0x18;
    do {
      if (*(char *)((int)*(undefined4 *)*DAT_1628_2592 + iVar2 + 0x10) != '\0') {
        lVar3 = FUN_1488_0d76((long)(iVar1 + 0x400),0x53435246,(undefined2 *)param_1,param_1._2_2_);
      }
      iVar2 = iVar2 + 0x18;
      iVar1 = iVar1 + 1;
    } while (iVar1 <= *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8));
  }
  return lVar3;
}


