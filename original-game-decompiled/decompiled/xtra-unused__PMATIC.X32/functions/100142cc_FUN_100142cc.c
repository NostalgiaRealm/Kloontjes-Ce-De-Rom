
/* ==== FUN_100142cc @ 100142cc ==== 
 * signature: undefined4 * __cdecl FUN_100142cc(undefined4 * param_1, undefined1 param_2, uint param_3)
 * body: 100142cc-1001430d
 */

undefined4 * __cdecl FUN_100142cc(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (param_3 == 0) {
    return param_1;
  }
  uVar1 = -(int)param_1 & 3;
  puVar2 = param_1;
  if (uVar1 != 0) {
    if (param_3 < uVar1) goto LAB_10014303;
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
LAB_10014303:
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = param_2;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  return param_1;
}


