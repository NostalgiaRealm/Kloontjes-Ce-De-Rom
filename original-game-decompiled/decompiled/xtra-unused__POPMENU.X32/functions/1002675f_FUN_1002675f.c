
/* ==== FUN_1002675f @ 1002675f ==== 
 * signature: uint __cdecl FUN_1002675f(uint * param_1)
 * body: 1002675f-100267b6
 */

uint __cdecl FUN_1002675f(uint *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar1 = FUN_10025fb5((int)param_1);
  uVar2 = FUN_10025fa0((undefined1 *)param_1);
  uVar3 = FUN_10025fcb(param_1);
  return (uint)CONCAT11(uVar1,uVar2) | (uVar3 & 0xff) << 0x10 | 0x2000000;
}


