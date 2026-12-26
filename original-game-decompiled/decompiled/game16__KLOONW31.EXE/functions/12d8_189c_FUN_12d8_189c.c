
/* ==== FUN_12d8_189c @ 12d8:189c ==== 
 * signature: undefined __cdecl16far FUN_12d8_189c(void)
 * body: 12d8:189c-12d8:1906
 */

void __cdecl16far FUN_12d8_189c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  DAT_1628_2826 = 0;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_a));
  local_6 = *(int *)((int)local_a + 0x44);
  FUN_1098_0310(0);
  uVar1 = FUN_12e8_0040();
  iVar3 = 0;
  local_4 = uVar1;
  do {
    iVar2 = FUN_12e8_015c(uVar1,(byte)iVar3);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar3 + -0x7d52) = 1;
    }
    else {
      *(undefined1 *)(iVar3 + -0x7d52) = 2;
      DAT_1628_2826 = 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  FUN_1098_0310(local_6);
  return;
}


