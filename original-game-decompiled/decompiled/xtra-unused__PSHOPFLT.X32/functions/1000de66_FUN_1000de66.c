
/* ==== FUN_1000de66 @ 1000de66 ==== 
 * signature: undefined4 __cdecl FUN_1000de66(undefined4 param_1)
 * body: 1000de66-1000deb5;1000debb-1000dec6
 */

uint __cdecl FUN_1000de66(undefined4 param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  
  bVar1 = FUN_10006e07();
  if (CONCAT31(extraout_var,bVar1) == 0) {
    uVar2 = CONCAT31(extraout_var,1);
  }
  else {
    uVar2 = FUN_100074e9(param_1);
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_100072f9(uVar2);
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  return uVar2;
}


