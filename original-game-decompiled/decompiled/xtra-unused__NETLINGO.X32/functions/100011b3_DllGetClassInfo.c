
/* ==== DllGetClassInfo @ 100011b3 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 100011b3-100011b7
 * thunk to: FUN_10002610
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
                    /* 0x11b3  3  DllGetClassInfo */
  uStack_8 = 0;
  uStack_4 = 0;
  FUN_10002280((int *)0x0,thunk_FUN_10002500,thunk_FUN_10002590,&uStack_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10002280((int *)0x0,thunk_FUN_10002500,thunk_FUN_10002590,&stack0xfffffff0);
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


