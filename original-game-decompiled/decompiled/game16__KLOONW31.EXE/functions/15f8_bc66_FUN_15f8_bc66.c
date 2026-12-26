
/* ==== FUN_15f8_bc66 @ 15f8:bc66 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_bc66(int * param_1, int param_2)
 * body: 15f8:bc66-15f8:bcc1
 */

undefined2 __stdcall16far FUN_15f8_bc66(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  if (param_2 != 0 || param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    iVar2 = param_1[1];
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      uVar3 = FUN_1608_694e(puVar1 + 2,iVar2);
      if ((char)uVar3 == '\0') {
        FUN_1198_055a((undefined2 *)(undefined2 *)*puVar1,(int)((ulong)*puVar1 >> 0x10));
      }
      FUN_1170_0052((undefined4 *)CONCAT22(iVar2,puVar1));
      param_1[0] = 0;
      param_1[1] = 0;
    }
  }
  return 0;
}


