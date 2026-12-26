
/* ==== FUN_1580_0100 @ 1580:0100 ==== 
 * signature: int __cdecl16far FUN_1580_0100(undefined4 param_1, undefined4 * param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 * param_7, undefined2 param_8)
 * body: 1580:0100-1580:0124;1580:0126-1580:01cc;1580:01ce-1580:023c
 */

int __cdecl16far
FUN_1580_0100(undefined4 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8)

{
  undefined2 *puVar1;
  int extraout_DX;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  long lVar5;
  undefined2 local_16;
  undefined2 local_14;
  undefined *local_12;
  int local_10;
  undefined *local_e;
  int local_c;
  undefined4 *local_a;
  
  lVar5 = FUN_1580_0000();
  if (lVar5 != 0) {
    return 5;
  }
  puVar1 = (undefined2 *)((int)*param_2 + 0x1c);
  lVar5 = (*(code *)*puVar1)();
  if (lVar5 == 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x28);
    (*(code *)*puVar1)();
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    iVar2 = extraout_DX;
    iVar3 = FUN_1598_0230((undefined4 *)param_2,param_2._2_2_,local_16,local_14,local_12,local_10,
                          local_e,local_c,param_3,param_4,param_5,param_6,
                          *(undefined2 *)(iVar3 + 0x10),*(undefined2 *)(iVar3 + 0x12),
                          (undefined4 *)
                          CONCAT22(*(undefined2 *)(iVar3 + 0xe),
                                   (undefined4 *)*(undefined2 *)(iVar3 + 0xc)),
                          (undefined2 *)CONCAT22(param_8,param_7));
    puVar1 = (undefined2 *)((int)*param_2 + 0x2c);
    (*(code *)*puVar1)();
    if (iVar2 == 0 && iVar3 == 0) {
      return 0;
    }
  }
  else {
    puVar1 = (undefined2 *)((int)*param_2 + 0x20);
    lVar5 = (*(code *)*puVar1)();
    iVar3 = (int)lVar5;
    if (lVar5 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0xc);
      lVar5 = (*(code *)*puVar1)();
      iVar3 = (int)lVar5;
      puVar1 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar1)();
      if (lVar5 == 0) {
        return 0;
      }
    }
  }
  return iVar3;
}


