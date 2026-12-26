
/* ==== FUN_1001f2d9 @ 1001f2d9 ==== 
 * signature: undefined4 __stdcall FUN_1001f2d9(int * param_1)
 * body: 1001f2d9-1001f388
 */

undefined4 FUN_1001f2d9(int *param_1)

{
  void *this;
  int iVar1;
  
  this = DAT_10021e40;
  if (param_1[1] == 0) {
    iVar1 = *(int *)(*param_1 + 0x44);
    *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)(iVar1 + 0x1c);
    *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1a) =
         *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1e);
    iVar1 = FUN_1001fcd1(this,(int *)*param_1);
    if (iVar1 != 1) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_1001fa38(DAT_10021e40,*(int *)(*param_1 + 0x44));
    if ((iVar1 == 0) && (iVar1 = FUN_1001fcd1(this,(int *)*param_1), iVar1 != 1)) {
      return 0;
    }
    if ((*(int *)(*(int *)(*param_1 + 0x44) + 0x10) == 0) &&
       (iVar1 = FUN_10011770(*param_1), iVar1 == 0)) {
      return 0;
    }
    *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x18) =
         *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1c);
    *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1a) =
         *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1e);
  }
  param_1[4] = *(int *)((int)this + 0xc0);
  FUN_10012e63(param_1 + 5,0xf044);
  return 1;
}


