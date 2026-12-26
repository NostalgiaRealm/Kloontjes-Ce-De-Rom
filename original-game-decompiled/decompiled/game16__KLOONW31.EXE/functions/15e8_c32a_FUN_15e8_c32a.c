
/* ==== FUN_15e8_c32a @ 15e8:c32a ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_c32a(void)
 * body: 15e8:c32a-15e8:c387
 */

undefined2 __stdcall16far FUN_15e8_c32a(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  long *plStack000c;
  undefined2 uStack000e;
  undefined4 local_12 [2];
  undefined4 local_a;
  undefined4 uStack_6;
  
  plStack000c[4] = plStack000c[4] + 8;
  if (*_plStack000c != 0) {
    puVar1 = FUN_14f0_040e(local_12,(undefined4 *)&stack0x0004,unaff_SS);
    local_a = *puVar1;
    uStack_6 = puVar1[1];
    FUN_15e8_b3cc((undefined1 *)CONCAT22(unaff_SS,&local_a));
    uVar2 = FUN_15c8_fee4(8,(undefined4 *)CONCAT22(unaff_SS,&local_a),(int)*_plStack000c,
                          (int)((ulong)*_plStack000c >> 0x10));
    return uVar2;
  }
  return 0;
}


