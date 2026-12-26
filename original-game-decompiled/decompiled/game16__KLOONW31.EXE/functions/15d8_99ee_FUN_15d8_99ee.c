
/* ==== FUN_15d8_99ee @ 15d8:99ee ==== 
 * signature: long __stdcall16far FUN_15d8_99ee(undefined4 * param_1, undefined2 param_2, undefined4 param_3)
 * body: 15d8:99ee-15d8:9a8a
 */

long __stdcall16far FUN_15d8_99ee(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int *piVar2;
  uint uVar3;
  int in_DX;
  undefined2 unaff_SS;
  long lVar4;
  long local_12;
  undefined4 local_e;
  undefined4 *local_a;
  uint local_4;
  
  local_a = (undefined4 *)0x0;
  piVar2 = (int *)FUN_12d0_0c52();
  uVar3 = FUN_1580_0e90((undefined2 *)param_1,param_2,
                        (char *)s_R6018___unexpected_heap_error_1628_210e + 8,
                        (uint *)&UINT_1628_1620,(uint *)0x27d6,(uint *)&UINT_1628_1620,
                        (int *)CONCAT22(in_DX,piVar2));
  lVar4 = CONCAT22(in_DX,uVar3);
  if (in_DX == 0 && uVar3 == 0) {
    FUN_1448_00a4((long *)CONCAT22(unaff_SS,&local_12));
    local_e = param_3;
    lVar4 = (*(code *)*(undefined2 *)*(undefined2 **)*param_1)
                      (0x1448,*param_1,(undefined4 *)&DAT_1628_27e6,(uint *)&UINT_1628_1620,&local_a
                      );
    local_4 = (uint)((ulong)lVar4 >> 0x10);
    if (lVar4 == 0) {
      puVar1 = (undefined2 *)((int)*local_a + 0x10);
      (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*local_a + 8);
      (*(code *)*puVar1)(0x1448,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
      lVar4 = (ulong)local_4 << 0x10;
    }
  }
  return lVar4;
}


