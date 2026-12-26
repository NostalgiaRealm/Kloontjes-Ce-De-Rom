
/* ==== FUN_100139f3 @ 100139f3 ==== 
 * signature: undefined __stdcall FUN_100139f3(void)
 * body: 100139f3-10013a14
 */

void FUN_100139f3(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  puVar2 = (undefined4 *)(unaff_EBP + -0x34);
  puVar3 = (undefined4 *)(*(int *)(unaff_EBP + -0x18) + 0x13c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_10013a1f();
  return;
}


