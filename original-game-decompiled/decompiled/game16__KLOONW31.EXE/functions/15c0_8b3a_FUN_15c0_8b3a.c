
/* ==== FUN_15c0_8b3a @ 15c0:8b3a ==== 
 * signature: undefined __stdcall16far FUN_15c0_8b3a(undefined4 param_1, int param_2, int param_3)
 * body: 15c0:8b3a-15c0:8b7e
 */

void __stdcall16far FUN_15c0_8b3a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0 || param_2 != 0) {
    iVar2 = param_2;
    iVar3 = param_3;
    iVar1 = LSTRLEN(unaff_CS,param_2);
    if (*(char *)(param_2 + iVar1 + -1) != '\\') {
      iVar2 = param_3;
      LSTRCAT(0x1778,0xef,(uint *)&UINT_1628_1628,param_2);
    }
    Ordinal_6(0x1778,param_1,param_2,param_3,iVar2,iVar3);
  }
  return;
}


