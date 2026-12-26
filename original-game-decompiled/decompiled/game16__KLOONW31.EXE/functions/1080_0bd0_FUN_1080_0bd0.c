
/* ==== FUN_1080_0bd0 @ 1080:0bd0 ==== 
 * signature: int __stdcall16far FUN_1080_0bd0(long * param_1)
 * body: 1080:0bd0-1080:0c02
 */

int __stdcall16far FUN_1080_0bd0(long *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  if (((((long *)param_1)[1] == 0) && (((long *)param_1)[2] == 0)) && (*param_1 != 0)) {
    iVar1 = FUN_15d0_1798(*param_1);
    return iVar1;
  }
  return 0;
}


