
/* ==== FUN_00442459 @ 00442459 ==== 
 * signature: undefined4 __stdcall FUN_00442459(int param_1)
 * body: 00442459-004424da
 */

undefined4 FUN_00442459(int param_1)

{
  int iVar1;
  int local_8;
  
  if ((param_1 != 0) && (iVar1 = FUN_005043f2(), iVar1 != 0)) {
    FUN_00504426();
    FUN_0041002a((undefined1 *)&local_8);
    if (local_8 == 0x6d757369) {
      return 4;
    }
    if (local_8 == 0x736f756e) {
      return 2;
    }
    if (local_8 == 0x74657874) {
      return 3;
    }
    if (local_8 == 0x76696465) {
      return 1;
    }
  }
  return 0;
}


