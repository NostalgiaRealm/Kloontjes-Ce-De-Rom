
/* ==== FUN_15e8_43da @ 15e8:43da ==== 
 * signature: undefined __cdecl16far FUN_15e8_43da(void)
 * body: 15e8:43da-15e8:4425
 */

void __cdecl16far FUN_15e8_43da(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  iVar2 = 0;
  iVar1 = 0;
  do {
    *(int *)(iVar2 + -0x51d0) = iVar3;
    *(int *)(iVar2 + -0x5190) = iVar1;
    *(int *)(iVar2 + -0x5150) = local_4;
    iVar2 = iVar2 + 2;
    iVar1 = iVar1 + 0x3b;
    iVar3 = iVar3 + 0x1e;
    local_4 = local_4 + 0xb;
  } while (iVar3 < 0x3c0);
  *(undefined2 *)&DAT_1628_0638 = 1;
  return;
}


