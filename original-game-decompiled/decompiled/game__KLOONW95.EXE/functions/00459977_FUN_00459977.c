
/* ==== FUN_00459977 @ 00459977 ==== 
 * signature: int __stdcall FUN_00459977(undefined * param_1, int * param_2)
 * body: 00459977-004599d1
 */

int FUN_00459977(undefined *param_1,int *param_2)

{
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar2;
  byte local_188 [388];
  
  if (param_1 == (undefined *)0x0) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    FUN_004b9dbe(param_2,local_188,0x104);
    bVar1 = FUN_004babff(param_2);
    if (bVar1) {
      bVar1 = FUN_00459c57((int)param_1);
      uVar2 = CONCAT31(extraout_var,bVar1);
      if (uVar2 == 0) {
        uVar2 = FUN_00459c6b(param_1,local_188);
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


