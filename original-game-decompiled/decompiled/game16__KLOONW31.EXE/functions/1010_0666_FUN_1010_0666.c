
/* ==== FUN_1010_0666 @ 1010:0666 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_0666(undefined4 * param_1, undefined2 param_2)
 * body: 1010:0666-1010:0698;1010:069a-1010:0706
 */

undefined2 __stdcall16far FUN_1010_0666(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  local_4 = *(int *)(iVar1 + 10);
  if ((local_4 == *(int *)&DAT_1628_0f98) || (*(int *)&DAT_1628_0f9a == local_4)) {
    if (*(int *)0xf42 == 0) {
      SETRECTRGN(unaff_CS,*(undefined4 *)(iVar1 + 6),*(undefined4 *)(iVar1 + 2));
    }
    local_4 = *(int *)&DAT_1628_0f96;
    uVar2 = 2;
  }
  else {
    uVar2 = 3;
  }
  if ((((*(int *)0xf42 == 0) && (iVar1 = SELECTCLIPRGN(), iVar1 == 1)) &&
      (GETRGNBOX(0x1778,&local_c,unaff_SS), local_c == 0)) &&
     (((local_a == 0 && (local_8 == 0)) && (local_6 == 0)))) {
    uVar2 = 1;
  }
  return uVar2;
}


