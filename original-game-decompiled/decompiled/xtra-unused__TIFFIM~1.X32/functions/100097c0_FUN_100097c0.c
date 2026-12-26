
/* ==== FUN_100097c0 @ 100097c0 ==== 
 * signature: undefined4 * __cdecl FUN_100097c0(undefined4 * param_1, uint param_2)
 * body: 100097c0-10009812
 */

undefined4 * __cdecl FUN_100097c0(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = GlobalReAlloc(param_1,param_2,0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = GlobalAlloc(0,param_2);
    if (puVar1 != (undefined4 *)0x0) {
      puVar3 = param_1;
      puVar4 = puVar1;
      for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      GlobalFree(param_1);
    }
  }
  return puVar1;
}


