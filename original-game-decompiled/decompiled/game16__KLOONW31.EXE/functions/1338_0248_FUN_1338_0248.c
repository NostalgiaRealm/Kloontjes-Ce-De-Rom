
/* ==== FUN_1338_0248 @ 1338:0248 ==== 
 * signature: undefined2 __stdcall16far FUN_1338_0248(undefined2 * param_1, int * param_2)
 * body: 1338:0248-1338:02ac
 */

undefined2 __stdcall16far FUN_1338_0248(undefined2 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_2;
  iVar2 = ((int *)param_2)[1];
  if ((*(int *)(iVar1 + 0x52) == 0x120f) && (*(int *)(iVar1 + 0x54) == -0x35e4)) {
    *param_1 = 1;
  }
  else {
    *param_1 = 0;
  }
  if (((*(int *)(iVar1 + 0x52) == 0x120f) && (*(int *)(iVar1 + 0x54) == -0x35e4)) &&
     (uVar3 = FUN_1338_01c8(CONCAT22(iVar2,iVar1)), uVar3 != 0xffff)) {
    return 1;
  }
  return 0;
}


