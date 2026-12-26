
/* ==== FUN_1448_142e @ 1448:142e ==== 
 * signature: undefined4 __stdcall16far FUN_1448_142e(undefined2 * param_1, long * param_2)
 * body: 1448:142e-1448:14d2;1448:14d4-1448:14e0;1448:14e2-1448:1510
 */

undefined4 __stdcall16far FUN_1448_142e(undefined2 *param_1,long *param_2)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  long lVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int local_10;
  undefined2 uStack_c;
  undefined2 local_a;
  undefined2 uStack_8;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  plVar2 = (long *)param_2;
  uStack_8 = 0;
  iVar1 = 0;
  local_10 = 0;
  if (((int)plVar2[2] == 0) && (*(int *)((int)plVar2 + 10) == 0)) {
    FUN_1448_13dc(plVar2,uVar3);
  }
  puVar5 = (uint *)0x0;
  if (plVar2[1] == 0x241) {
    if ((*param_2 == 0x232) || (*param_2 == 0x23e)) {
      if (plVar2[2] != 0) {
        lVar4 = FUN_15f8_bdea((undefined4 *)(undefined4 *)plVar2[2],(int)((ulong)plVar2[2] >> 0x10))
        ;
        local_10 = (int)((ulong)lVar4 >> 0x10);
        iVar1 = (int)lVar4;
      }
      puVar5 = FUN_1068_05e8(0,0x5f36);
      if (puVar5 == (uint *)0x0) {
        local_a = 2;
        uStack_8 = 0x8004;
      }
      else {
        puVar6 = (undefined4 *)FUN_15d8_5bc2((uint *)puVar5,(int)((ulong)puVar5 >> 0x10));
        FUN_1188_06d4('\x01',iVar1,local_10,(undefined4 *)puVar6,(int)((ulong)puVar6 >> 0x10));
        FUN_15d8_5be6();
        local_a = 0;
      }
      goto LAB_1448_14f0;
    }
    local_a = 0xbbb;
  }
  else {
    local_a = 0xbbc;
  }
  uStack_8 = 0x8004;
LAB_1448_14f0:
  uStack_c = (undefined2)((ulong)puVar5 >> 0x10);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined4 *)((undefined2 *)param_1 + 2) = 0;
  *param_1 = (uint *)puVar5;
  ((undefined2 *)param_1)[1] = uStack_c;
  return CONCAT22(uStack_8,local_a);
}


