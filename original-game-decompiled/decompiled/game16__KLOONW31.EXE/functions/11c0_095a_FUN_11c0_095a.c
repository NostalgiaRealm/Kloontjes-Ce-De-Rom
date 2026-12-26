
/* ==== FUN_11c0_095a @ 11c0:095a ==== 
 * signature: undefined4 * __stdcall16far FUN_11c0_095a(int param_1, long * param_2, undefined4 * param_3, long * param_4, undefined4 * param_5, undefined2 param_6)
 * body: 11c0:095a-11c0:0a4e;11c0:0a50-11c0:0a70;11c0:0a72-11c0:0a8c
 */

undefined4 * __stdcall16far
FUN_11c0_095a(int param_1,long *param_2,undefined4 *param_3,long *param_4,undefined4 *param_5,
             undefined2 param_6)

{
  long lVar1;
  undefined4 *puVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  long local_a;
  undefined4 *local_6;
  
  uVar7 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar5 = (int)*param_5;
  lVar1 = *(long *)(iVar5 + 8);
  iVar5 = *(int *)(iVar5 + 10);
  local_a = 0;
  if ((-1 < iVar5) && ((0 < iVar5 || ((int)lVar1 != 0)))) {
    iVar5 = 0;
    do {
      uVar7 = (undefined2)((ulong)*param_5 >> 0x10);
      iVar6 = (int)*param_5 + iVar5;
      puVar2 = (undefined4 *)*(long *)(iVar6 + 0x1c);
      local_6 = puVar2;
      if ((puVar2 != (undefined4 *)0x0) && (*(char *)((int)*param_5 + 0x18) != '\0')) {
        local_6 = (undefined4 *)*puVar2;
      }
      if (((local_6 != (undefined4 *)0x0) && (local_6 != param_3)) &&
         (*(int *)(iVar6 + 0x1a) == param_1)) {
        uVar7 = (undefined2)((ulong)DAT_1628_0bea >> 0x10);
        lVar3 = *(long *)(*(int *)((int)*(undefined4 *)*local_6 + 0x20) * 0x168 + *DAT_1628_0bea +
                         -0x148);
        if ((lVar3 != 0) &&
           (uVar4 = FUN_1198_0fa6((long *)param_4,(uint)((ulong)param_4 >> 0x10),
                                  (long *)(*(int *)((int)*(undefined4 *)*local_6 + 0x20) * 0x168 +
                                           *DAT_1628_0bea + -0x13a),((int *)DAT_1628_0bea)[1]),
           (char)uVar4 != '\0')) {
          if (param_2 != (long *)0x0) {
            *param_2 = lVar3;
          }
          return puVar2;
        }
      }
      iVar5 = iVar5 + 6;
      local_a = local_a + 1;
    } while (local_a < lVar1);
  }
  if (param_2 != (long *)0x0) {
    *param_2 = 0;
  }
  return (undefined4 *)0x0;
}


