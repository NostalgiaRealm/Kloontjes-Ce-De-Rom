
/* ==== DllGetClassInfo @ 1000154b ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 1000154b-1000154f
 * thunk to: FUN_1000c6b0
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x154b  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_1000beb0((int *)0x0,thunk_FUN_1000c5a0,thunk_FUN_1000c630,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_1000beb0((int *)0x0,thunk_FUN_1000c5a0,thunk_FUN_1000c630,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}


