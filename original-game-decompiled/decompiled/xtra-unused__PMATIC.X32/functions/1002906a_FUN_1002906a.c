
/* ==== FUN_1002906a @ 1002906a ==== 
 * signature: undefined4 __stdcall FUN_1002906a(int * param_1)
 * body: 1002906a-10029119
 */

undefined4 FUN_1002906a(int *param_1)

{
  void *this;
  int iVar1;
  
  this = DAT_1002ae40;
  if (param_1[1] == 0) {
    iVar1 = *(int *)(*param_1 + 0x44);
    *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)(iVar1 + 0x1c);
    *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1a) =
         *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1e);
    iVar1 = FUN_10029a62(this,(int *)*param_1);
    if (iVar1 != 1) {
      return 0;
    }
  }
  else {
    iVar1 = FUN_100297c9(DAT_1002ae40,*(int *)(*param_1 + 0x44));
    if ((iVar1 == 0) && (iVar1 = FUN_10029a62(this,(int *)*param_1), iVar1 != 1)) {
      return 0;
    }
    if ((*(int *)(*(int *)(*param_1 + 0x44) + 0x10) == 0) &&
       (iVar1 = FUN_1001a740(*param_1), iVar1 == 0)) {
      return 0;
    }
    *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x18) =
         *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1c);
    *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1a) =
         *(undefined2 *)(*(int *)(*param_1 + 0x44) + 0x1e);
  }
  param_1[4] = *(int *)((int)this + 0xc0);
  FUN_1001be33(param_1 + 5,0xf044);
  return 1;
}


