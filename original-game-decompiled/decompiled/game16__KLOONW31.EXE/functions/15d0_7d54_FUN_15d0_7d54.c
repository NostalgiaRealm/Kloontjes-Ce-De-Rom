
/* ==== FUN_15d0_7d54 @ 15d0:7d54 ==== 
 * signature: undefined2 __stdcall16far FUN_15d0_7d54(int param_1, int param_2)
 * body: 15d0:7d54-15d0:7d8f
 */

undefined2 __stdcall16far FUN_15d0_7d54(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    piVar1 = (int *)*DAT_1628_2592;
    iVar2 = *piVar1 + param_1 * 0x18;
    if (((int *)piVar1)[1] != 0 || iVar2 != 4) {
      uVar3 = *(undefined2 *)(iVar2 + 8);
    }
  }
  return uVar3;
}


