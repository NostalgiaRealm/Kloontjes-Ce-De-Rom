
/* ==== FUN_13e0_0a80 @ 13e0:0a80 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0a80(undefined2 param_1, undefined2 param_2, int * param_3)
 * body: 13e0:0a80-13e0:0add
 */

void __stdcall16far FUN_13e0_0a80(undefined2 param_1,undefined2 param_2,int *param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  int unaff_SS;
  int local_8 [2];
  int local_4;
  
  puVar1 = (undefined2 *)*param_3;
  iVar2 = ((int *)param_3)[1];
  if (iVar2 != 0 || puVar1 != (undefined2 *)0x0) {
    local_4 = iVar2;
    FUN_1010_03d6(local_8,unaff_SS,(undefined2 *)CONCAT22(iVar2,puVar1));
    FUN_1068_03d0((undefined2 *)CONCAT22(iVar2,puVar1));
    uVar3 = FUN_1370_2022();
    *(undefined2 *)0x4656 = uVar3;
    FUN_1010_0404();
  }
  return;
}


