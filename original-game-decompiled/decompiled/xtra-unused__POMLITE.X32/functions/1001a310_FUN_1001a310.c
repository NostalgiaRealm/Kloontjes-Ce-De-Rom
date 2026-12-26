
/* ==== FUN_1001a310 @ 1001a310 ==== 
 * signature: undefined4 __fastcall FUN_1001a310(int * param_1)
 * body: 1001a310-1001a33b
 */

undefined4 __fastcall FUN_1001a310(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_1001508d(param_1);
  if (piVar1[0x11] == 0) {
    uVar2 = FUN_10013a58(param_1);
  }
  else {
    SetCursor(DAT_10022f6c);
    uVar2 = 1;
  }
  return uVar2;
}


