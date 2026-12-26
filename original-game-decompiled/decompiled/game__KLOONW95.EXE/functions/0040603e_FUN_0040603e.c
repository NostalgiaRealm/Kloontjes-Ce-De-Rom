
/* ==== FUN_0040603e @ 0040603e ==== 
 * signature: bool __stdcall FUN_0040603e(int param_1)
 * body: 0040603e-004060ad
 */

bool FUN_0040603e(int param_1)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = *(int **)(param_1 + 0x76);
  if (piVar1 != (int *)0x0) {
    puVar2 = FUN_00405f40(piVar1);
    FUN_00405b3a(piVar1,'\0');
    FUN_0045a0ee();
    *(undefined4 *)(*piVar1 + 0x1c) = 0;
    FUN_004b8ca9((int *)(*(short *)(*(int *)*DAT_0052d490 + 0x20) * 0x168 + *DAT_0052a134 + -0x13a),
                 (byte *)0x0,2,1);
    FUN_00491407(*(uint **)(*piVar1 + 0x14));
    FUN_00405f92(piVar1,puVar2);
  }
  return piVar1 != (int *)0x0;
}


