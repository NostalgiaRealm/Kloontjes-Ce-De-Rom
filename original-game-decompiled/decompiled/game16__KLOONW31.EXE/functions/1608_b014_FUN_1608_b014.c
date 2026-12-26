
/* ==== FUN_1608_b014 @ 1608:b014 ==== 
 * signature: undefined4 * __stdcall16far FUN_1608_b014(undefined4 * param_1, long * param_2, int param_3, long * param_4, int param_5, undefined2 param_6, undefined2 param_7, undefined4 param_8)
 * body: 1608:b014-1608:b052;1608:b054-1608:b0f8
 */

undefined4 * __stdcall16far
FUN_1608_b014(undefined4 *param_1,long *param_2,int param_3,long *param_4,int param_5,
             undefined2 param_6,undefined2 param_7,undefined4 param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined4 *local_e;
  undefined4 local_a;
  undefined4 *local_6;
  uint local_4;
  
  local_a = (undefined4 *)0x0;
  local_e = (undefined4 *)0x0;
  puVar3 = FUN_1600_a66a((undefined4 *)0x0,(undefined4 *)0x0,(long *)CONCAT22(unaff_SS,&local_e),
                         param_8);
  local_4 = (uint)((ulong)puVar3 >> 0x10);
  uVar2 = local_4 | (uint)(undefined4 *)puVar3;
  if (uVar2 == 0) {
    local_6 = (undefined4 *)
              FUN_1600_bd6e((char *)0x0,param_1,(long *)CONCAT22(param_3,param_2),
                            (long *)CONCAT22(param_5,param_4),(int)(undefined4 *)local_e,
                            (int)((ulong)local_e >> 0x10));
    local_4 = uVar2;
    if (uVar2 == 0 && local_6 == (undefined4 *)0x0) goto LAB_1608_b0d7;
    local_a = (undefined4 *)CONCAT22(uVar2,local_6);
    puVar3 = local_a;
  }
  local_a = puVar3;
  if ((param_5 != 0 || param_4 != (long *)0x0) && (*param_4 != 0)) {
    FUN_1058_0774((long *)*param_4);
    *param_4 = 0;
  }
  if ((param_3 != 0 || param_2 != (long *)0x0) && (*param_2 != 0)) {
    puVar1 = (undefined2 *)((int)*(undefined4 *)*param_2 + 8);
    (*(code *)*puVar1)();
    *param_2 = 0;
  }
LAB_1608_b0d7:
  if (local_e != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*local_e + 8);
    (*(code *)*puVar1)();
  }
  return local_a;
}


