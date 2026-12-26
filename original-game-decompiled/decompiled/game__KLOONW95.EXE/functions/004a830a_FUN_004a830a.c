
/* ==== FUN_004a830a @ 004a830a ==== 
 * signature: undefined4 __stdcall FUN_004a830a(int * param_1)
 * body: 004a830a-004a8368
 */

undefined4 FUN_004a830a(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *DAT_0053741c = 0;
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    *DAT_0053741c = 0xff93;
  }
  else {
    uVar2 = FUN_004a7e53((int)puVar1);
    puVar3 = FUN_004a7c33(uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      *DAT_0053741c = 0xff94;
    }
    else {
      FUN_004a81cd((void *)*puVar1,(void *)*puVar3,uVar2);
    }
    *param_1 = (int)puVar3;
  }
  return CONCAT22((short)((uint)DAT_0053741c >> 0x10),*DAT_0053741c);
}


