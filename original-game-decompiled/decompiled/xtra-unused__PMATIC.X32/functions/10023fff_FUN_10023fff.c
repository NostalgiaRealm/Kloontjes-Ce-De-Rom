
/* ==== FUN_10023fff @ 10023fff ==== 
 * signature: undefined4 __fastcall FUN_10023fff(int * param_1)
 * body: 10023fff-1002402a
 */

undefined4 __fastcall FUN_10023fff(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_1001e05d(param_1);
  if (piVar1[0x11] == 0) {
    uVar2 = FUN_1001ca28(param_1);
  }
  else {
    SetCursor(DAT_1002bf6c);
    uVar2 = 1;
  }
  return uVar2;
}


