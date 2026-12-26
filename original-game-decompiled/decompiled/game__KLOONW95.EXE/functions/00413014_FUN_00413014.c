
/* ==== FUN_00413014 @ 00413014 ==== 
 * signature: char __stdcall FUN_00413014(int param_1)
 * body: 00413014-00413044
 */

char FUN_00413014(int param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = FUN_0040fc23(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    bVar2 = *(int *)(param_1 + 0x2a) == 0;
  }
  else {
    if (uVar1 != 1) {
      return '\0';
    }
    bVar2 = *(short *)(param_1 + 0x2a) == 0;
  }
  return '\x01' - bVar2;
}


