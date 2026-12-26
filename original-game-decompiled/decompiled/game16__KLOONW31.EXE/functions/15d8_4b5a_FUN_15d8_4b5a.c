
/* ==== FUN_15d8_4b5a @ 15d8:4b5a ==== 
 * signature: undefined4 __stdcall16far FUN_15d8_4b5a(undefined2 param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 15d8:4b5a-15d8:4ba6
 */

undefined4 __stdcall16far
FUN_15d8_4b5a(undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long local_a;
  long local_6;
  
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  if ((*(char *)(iVar1 + 7) != '\0') && (0 < *(long *)(iVar1 + 0x1a))) {
    FUN_15d8_5200((long *)CONCAT22(unaff_SS,&local_a),&local_6,unaff_SS,param_3,param_4);
    uVar3 = FUN_15d8_4b02(local_6);
    return uVar3;
  }
  return 0;
}


