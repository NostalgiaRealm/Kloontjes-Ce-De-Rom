
/* ==== FUN_10a0_05b0 @ 10a0:05b0 ==== 
 * signature: int __stdcall16far FUN_10a0_05b0(uint param_1, long param_2, int param_3, int param_4, int * param_5, undefined4 * param_6)
 * body: 10a0:05b0-10a0:0704
 */

/* WARNING: Removing unreachable block (ram,0x10a0060a) */

int __stdcall16far
FUN_10a0_05b0(uint param_1,long param_2,int param_3,int param_4,int *param_5,undefined4 *param_6)

{
  int *piVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int local_22;
  undefined2 uStack_20;
  int local_1a;
  int local_18;
  int local_16;
  undefined4 local_c;
  
  lVar2 = *(long *)*(undefined4 *)((int)*param_6 + 0x3e);
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_5 + 4);
  local_18 = FUN_10a0_054a(param_2,(undefined4 *)param_5);
  local_1a = 0;
  iVar4 = param_1 + (uint)param_2;
  local_c = CONCAT22(((int)param_1 >> 0xf) + (int)((ulong)param_2 >> 0x10) +
                     (uint)CARRY2(param_1,(uint)param_2),iVar4);
  if (param_2 < local_c) {
    local_16 = local_18 << 2;
    do {
      piVar1 = (int *)*param_5;
      iVar8 = ((int *)param_5)[1];
      if (local_18 < *piVar1) {
        piVar5 = (int *)((int)piVar1 + local_16 + 0x18);
        iVar7 = iVar8;
      }
      else {
        piVar5 = (int *)0x0;
        iVar7 = 0;
      }
      local_22 = (int)uVar3;
      puVar6 = (undefined1 *)(*(int *)((int)piVar1 + local_16 + 0x16) * 0x12 + local_22);
      uStack_20 = (undefined2)((ulong)uVar3 >> 0x10);
      if ((iVar7 == 0 && piVar5 == (int *)0x0) || (local_c <= *piVar5)) {
        iVar8 = iVar4 - (int)param_2;
      }
      else {
        iVar8 = *piVar5 - (int)param_2;
      }
      FUN_10a0_01d2((undefined1 *)CONCAT22(uStack_20,puVar6),1,param_6);
      if (param_4 != 0) {
        iVar7 = FUN_1150_00b0();
        local_1a = local_1a + iVar7;
      }
      if (param_3 != 0) {
        FUN_10a8_0000(iVar8,0,lVar2 + param_2);
      }
      FUN_10a0_01d2((undefined1 *)CONCAT22(uStack_20,puVar6),0,param_6);
      local_16 = local_16 + 4;
      local_18 = local_18 + 1;
      param_2 = param_2 + iVar8;
    } while (param_2 < local_c);
  }
  return local_1a;
}


