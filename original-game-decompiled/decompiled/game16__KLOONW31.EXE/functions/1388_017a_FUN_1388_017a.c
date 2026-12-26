
/* ==== FUN_1388_017a @ 1388:017a ==== 
 * signature: undefined2 __stdcall16far FUN_1388_017a(undefined4 param_1, undefined4 param_2, undefined4 param_3, long param_4, undefined4 * param_5, undefined2 param_6)
 * body: 1388:017a-1388:028c
 */

undefined2 __stdcall16far
FUN_1388_017a(undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4,
             undefined4 *param_5,int param_6)

{
  long *plVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  ulong *puVar8;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar7 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar6 = (int)*param_5;
  uVar2 = *(ulong *)(iVar6 + 4);
  if ((long)uVar2 <= *(long *)(iVar6 + 8)) {
    iVar5 = (int)((long)uVar2 >> 0x11);
    iVar6 = (int)(((ulong)((uVar2 & 0x10000) != 0) << 0x10 | uVar2 & 0xffff) >> 1);
    local_a = CONCAT22(iVar5,iVar6);
    if ((iVar5 < 1) && ((iVar5 < 0 || (iVar6 == 0)))) {
      local_a = 1;
    }
    puVar8 = FUN_1078_02d4(3,(local_a + uVar2 + 1) * 0x10,param_5,param_6);
    if ((int)((ulong)puVar8 >> 0x10) == 0 && (ulong *)puVar8 == (ulong *)0x0) {
      return DAT_1628_11b2;
    }
    *(long *)((int)*param_5 + 4) = local_a + uVar2;
  }
  iVar5 = (int)((ulong)*param_5 >> 0x10);
  iVar6 = (int)*param_5;
  lVar4 = *(long *)(iVar6 + 8) - param_4;
  puVar3 = (undefined4 *)((int)(param_4 << 4) + iVar6 + 0x10);
  local_6 = (undefined4 *)CONCAT22(iVar5,puVar3);
  if (0 < lVar4) {
    FUN_1120_0a98(lVar4 * 0x10,
                  (undefined2 *)
                  CONCAT22(iVar5 + (-(uint)((undefined4 *)0xffef < puVar3) & 0xd4),puVar3 + 4),
                  (undefined2 *)local_6);
  }
  puVar3[1] = param_2;
  puVar3[2] = param_1;
  *local_6 = param_3;
  plVar1 = (long *)((int)*param_5 + 8);
  *plVar1 = *plVar1 + 1;
  return 0;
}


