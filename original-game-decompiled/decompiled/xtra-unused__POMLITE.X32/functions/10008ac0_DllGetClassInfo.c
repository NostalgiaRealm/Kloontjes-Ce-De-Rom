
/* ==== DllGetClassInfo @ 10008ac0 ==== 
 * signature: undefined4 __stdcall DllGetClassInfo(int * param_1)
 * body: 10008ac0-10008b86
 */

undefined4 DllGetClassInfo(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
                    /* 0x8ac0  3  DllGetClassInfo */
  local_8 = 0;
  local_4 = 0;
  FUN_10008710((int *)0x0,FUN_100089e0,FUN_10008a50,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_10008710((int *)0x0,FUN_100089e0,FUN_10008a50,&stack0xfffffff0);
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


