
/* ==== FUN_1000be6c @ 1000be6c ==== 
 * signature: undefined4 * __cdecl FUN_1000be6c(undefined4 * param_1, undefined1 param_2, uint param_3)
 * body: 1000be6c-1000bead
 */

undefined4 * __cdecl FUN_1000be6c(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    return param_1;
  }
  uVar1 = -(int)param_1 & 3;
  puVar2 = param_1;
  if (uVar1 != 0) {
    if (param_3 < uVar1) goto LAB_1000bea3;
    param_3 = param_3 - uVar1;
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar2 = param_2;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    }
  }
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    puVar2 = puVar2 + 1;
  }
LAB_1000bea3:
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = param_2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return param_1;
}


