
/* ==== FUN_0044b5d1 @ 0044b5d1 ==== 
 * signature: undefined4 __stdcall FUN_0044b5d1(uint * param_1)
 * body: 0044b5d1-0044b5fc
 */

undefined4 FUN_0044b5d1(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_004ea4e5();
  while( true ) {
    if (uVar1 == 0) {
      return 1;
    }
    uVar2 = FUN_004ead96((short)uVar1);
    if ((char)uVar2 == '\0') break;
    uVar1 = uVar1 - 1;
  }
  *param_1 = uVar1;
  return 0;
}


