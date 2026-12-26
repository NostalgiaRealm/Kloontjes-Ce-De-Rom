
/* ==== FUN_12b8_20f0 @ 12b8:20f0 ==== 
 * signature: undefined __stdcall16far FUN_12b8_20f0(long * param_1, long * param_2)
 * body: 12b8:20f0-12b8:218c
 */

void __stdcall16far FUN_12b8_20f0(long *param_1,long *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  
  if ((((param_2 != (long *)0x0) && (*param_2 != 0)) && (param_1 != (long *)0x0)) && (*param_1 != 0)
     ) {
    uVar5 = (uint)((ulong)*param_1 >> 0x10);
    puVar3 = (undefined2 *)(undefined2 *)*param_1;
    uVar1 = puVar3[0x15];
    uVar2 = puVar3[0x16];
    FUN_1088_050a(0x32,puVar3,uVar5,(undefined2 *)(undefined2 *)*param_2,
                  (uint)((ulong)*param_2 >> 0x10));
    uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar4 = (int)*param_1;
    *(undefined2 *)(iVar4 + 0x2a) = uVar1;
    *(undefined2 *)(iVar4 + 0x2c) = uVar2;
    FUN_12b8_1d66((ulong *)*(undefined4 *)((int)*param_1 + 0x2a),
                  (undefined4 *)*(undefined4 *)((int)*param_2 + 0x2a));
    if (*(int *)((int)*param_2 + 0x38) != 0) {
      FUN_1328_0d68(param_1,param_2);
    }
  }
  return;
}


