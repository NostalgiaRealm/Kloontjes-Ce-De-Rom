
/* ==== FUN_13c0_09da @ 13c0:09da ==== 
 * signature: undefined4 __stdcall16far FUN_13c0_09da(undefined4 * param_1, undefined2 param_2)
 * body: 13c0:09da-13c0:0a2a;13c0:0a2c-13c0:0a34
 */

undefined4 __stdcall16far FUN_13c0_09da(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(char *)((int)*param_1 + 0xb) != '\0') {
    uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    return CONCAT22(*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0xe));
  }
  iVar1 = FUN_15c0_aa88((undefined4 *)CONCAT22(unaff_SS,&local_6));
  if (iVar1 != 0) {
    return CONCAT22(local_4,local_6);
  }
  return 1000;
}


