
/* ==== FUN_10013398 @ 10013398 ==== 
 * signature: undefined1 * __stdcall FUN_10013398(void)
 * body: 10013398-1001344b
 */

undefined1 * FUN_10013398(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x1c) + 8))(*(int **)(unaff_EBP + -0x1c));
  }
  if (*(int *)(unaff_EBP + -0x18) != 0) {
    (**(code **)(**(int **)(unaff_EBP + -0x18) + 8))(*(int **)(unaff_EBP + -0x18));
  }
  puVar1 = *(undefined4 **)(unaff_EBP + -0x2c);
  puVar4 = (undefined4 *)(unaff_EBP + -0x234);
  puVar3 = puVar1;
  for (iVar2 = 0x10; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  puVar3 = puVar1 + 0x11;
  puVar4 = (undefined4 *)(unaff_EBP + -500);
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = puVar1 + 0x51;
  puVar4 = (undefined4 *)(unaff_EBP + -0xf4);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)(unaff_EBP + -0xb4) = puVar1[0x61];
  *(undefined4 *)(unaff_EBP + -0xb0) = puVar1[0x62];
  *(undefined ***)(unaff_EBP + -0x238) = &PTR_FUN_100207a0;
  *(undefined1 *)(unaff_EBP + -4) = 3;
  *(undefined ***)(unaff_EBP + -0x238) = &PTR_FUN_10020870;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  *(undefined1 *)(unaff_EBP + -4) = 4;
  *(undefined ***)(unaff_EBP + -0x238) = &PTR_FUN_100208a0;
  *(undefined1 *)(unaff_EBP + -4) = 2;
  __CxxThrowException_8(unaff_EBP + -0x238,&DAT_10022248);
  return FUN_1001344c;
}


