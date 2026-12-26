
/* ==== FUN_1498_087a @ 1498:087a ==== 
 * signature: undefined2 __stdcall16far FUN_1498_087a(int * param_1, undefined2 param_2, long * param_3, byte * param_4)
 * body: 1498:087a-1498:08c8
 */

undefined2 __stdcall16far FUN_1498_087a(int *param_1,undefined2 param_2,long *param_3,byte *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  int *piVar4;
  
  uVar3 = 0;
  piVar4 = FUN_11b8_1d08(0,param_3,param_4);
  iVar2 = (int)((ulong)piVar4 >> 0x10);
  *param_1 = (int)(int *)piVar4;
  param_1[1] = iVar2;
  if (iVar2 == 0 && *param_1 == 0) {
    uVar1 = FUN_11c0_0a8e(1,'\0',0x2000f,param_4,param_3);
    if ((char)uVar1 == '\0') {
      uVar3 = 0xffd5;
    }
  }
  return uVar3;
}


