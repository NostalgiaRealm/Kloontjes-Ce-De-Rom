
/* ==== FUN_1618_caf0 @ 1618:caf0 ==== 
 * signature: undefined2 * __cdecl16far FUN_1618_caf0(undefined4 * param_1, undefined2 * param_2, int param_3, uint param_4, int param_5, uint param_6, int param_7)
 * body: 1618:caf0-1618:cb6f
 */

undefined2 * __cdecl16far
FUN_1618_caf0(undefined4 *param_1,undefined2 *param_2,int param_3,uint param_4,int param_5,
             uint param_6,int param_7)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  puVar6 = (undefined2 *)((int)*param_1 + 0xc);
  puVar6 = (undefined2 *)(*(code *)*puVar6)();
  uVar4 = (undefined2)((ulong)puVar6 >> 0x10);
  if (puVar6 != (undefined2 *)0x0) {
    if ((param_7 <= param_5) && ((param_7 < param_5 || (param_6 < param_4)))) {
      param_4 = param_6;
    }
    if (param_3 != 0 || param_2 != (undefined2 *)0x0) {
      puVar5 = (undefined2 *)puVar6;
      for (uVar3 = param_4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = param_2;
        param_2 = param_2 + 1;
        *puVar2 = *puVar1;
      }
      for (uVar3 = (uint)((param_4 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar2 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        puVar1 = param_2;
        param_2 = (undefined2 *)((int)param_2 + 1);
        *(undefined1 *)puVar2 = *(undefined1 *)puVar1;
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0x10);
      (*(code *)*puVar1)();
    }
  }
  return (undefined2 *)puVar6;
}


