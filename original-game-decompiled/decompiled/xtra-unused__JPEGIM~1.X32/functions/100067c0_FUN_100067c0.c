
/* ==== FUN_100067c0 @ 100067c0 ==== 
 * signature: undefined __cdecl FUN_100067c0(undefined4 * param_1, uint param_2)
 * body: 100067c0-100067da
 */

void __cdecl FUN_100067c0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}


