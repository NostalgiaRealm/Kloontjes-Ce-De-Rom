
/* ==== FUN_004763ef @ 004763ef ==== 
 * signature: undefined4 __stdcall FUN_004763ef(int * param_1)
 * body: 004763ef-0047644e
 */

undefined4 FUN_004763ef(int *param_1)

{
  int iVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar3 = (undefined2)((uint)param_1 >> 0x10);
  if (iVar1 == 1) {
    uVar2 = CONCAT22(uVar3,0xe9);
  }
  else if (iVar1 == 3) {
    uVar2 = CONCAT22(uVar3,0x1ec);
  }
  else if (iVar1 == 4) {
    uVar2 = CONCAT22(uVar3,0xf1);
  }
  else if (iVar1 == 5) {
    uVar2 = CONCAT22(uVar3,0x9d);
  }
  else if (iVar1 == 6) {
    uVar2 = (**(code **)**(undefined4 **)param_1[1])((undefined4 *)param_1[1]);
  }
  else if (iVar1 == 8) {
    uVar2 = CONCAT22(uVar3,0x1eb);
  }
  else if (iVar1 == 9) {
    uVar2 = CONCAT22(uVar3,0x159);
  }
  else {
    uVar2 = CONCAT22(uVar3,0x1e5);
  }
  return uVar2;
}


