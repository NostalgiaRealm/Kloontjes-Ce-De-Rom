
/* ==== FUN_1528_0302 @ 1528:0302 ==== 
 * signature: undefined __stdcall16far FUN_1528_0302(undefined2 param_1, undefined2 param_2, long * param_3, undefined2 param_4)
 * body: 1528:0302-1528:033d
 */

void __stdcall16far
FUN_1528_0302(undefined2 param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  int iVar1;
  int in_DX;
  
  iVar1 = FUN_1010_01b6(*param_3);
  if (in_DX != 0 || iVar1 != 0) {
    *(undefined2 *)(iVar1 + 0x24) = param_1;
    FUN_15f8_9dea(8,*param_3);
  }
  return;
}


