
/* ==== FUN_1400_06ea @ 1400:06ea ==== 
 * signature: undefined2 __stdcall16far FUN_1400_06ea(undefined4 param_1, undefined4 param_2)
 * body: 1400:06ea-1400:0781
 */

undefined2 __stdcall16far FUN_1400_06ea(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined1 local_3;
  
  puVar3 = DAT_1628_2592;
  local_3 = '\0';
  iVar1 = *(int *)((int)*(undefined4 *)*(undefined4 *)0x7a90 + 8);
  iVar6 = 0;
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      if (local_3 != '\0') break;
      puVar2 = (undefined4 *)*(long *)((int)*(undefined4 *)*(undefined4 *)0x7a90 + iVar5 + 0x1c);
      if (puVar2 != (undefined4 *)0x0) {
        DAT_1628_2592._2_2_ = (int)((ulong)puVar2 >> 0x10);
        iVar4 = DAT_1628_2592._2_2_;
        local_a = (undefined4 *)puVar3;
        if ((local_a != (undefined4 *)puVar2) ||
           (uStack_8 = (int)((ulong)puVar3 >> 0x10), uStack_8 != DAT_1628_2592._2_2_)) {
          DAT_1628_2592 = puVar2;
          FUN_1168_0990(0,(undefined4 *)puVar2,iVar4);
          local_3 = FUN_1400_06a4((int)param_1,(int)((ulong)param_1 >> 0x10),param_2);
          FUN_1168_09ce((undefined4 *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
        }
      }
      iVar5 = iVar5 + 6;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  DAT_1628_2592 = puVar3;
  return (int)CONCAT31((int3)((ulong)puVar3 >> 8),local_3);
}


