
/* ==== switchD_100049e0::caseD_0 @ 10004a69 ==== 
 * signature: undefined __stdcall caseD_0(void)
 * body: 10004a69-10004abf;10004ad0-10004ae0;10004aeb-10004b32;10004b43-10004b53
 */

void switchD_100049e0::caseD_0(void)

{
  undefined4 uVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  
  iVar2 = (**(code **)(**(int **)(unaff_EBX + 8) + 0x1c))();
  if (iVar2 < 9) {
    puVar3 = (undefined4 *)FUN_10016fd7(0x10);
    *(undefined4 **)(unaff_EBP + -0x10) = puVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0xb;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(undefined1 *)(unaff_EBP + -4) = 0xc;
      *(undefined1 *)(unaff_EBP + -4) = 0xd;
      uVar1 = *(undefined4 *)(unaff_EBX + 8);
      *(undefined1 *)(unaff_EBP + -4) = 0xb;
      *puVar3 = &PTR_FUN_1001f91c;
      puVar3[1] = uVar1;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *puVar3 = &PTR_FUN_1001f6e0;
      *puVar3 = &PTR_FUN_1001f740;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 **)(unaff_EBX + 0xc) = puVar3;
  }
  else {
    puVar3 = (undefined4 *)FUN_10016fd7(0x10);
    *(undefined4 **)(unaff_EBP + -0x10) = puVar3;
    *(undefined4 *)(unaff_EBP + -4) = 0xe;
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *(undefined1 *)(unaff_EBP + -4) = 0xf;
      *(undefined1 *)(unaff_EBP + -4) = 0x10;
      uVar1 = *(undefined4 *)(unaff_EBX + 8);
      *(undefined1 *)(unaff_EBP + -4) = 0xe;
      *puVar3 = &PTR_FUN_1001f91c;
      puVar3[1] = uVar1;
      puVar3[2] = 0;
      puVar3[3] = 0;
      *puVar3 = &PTR_FUN_1001f6e0;
      *puVar3 = &PTR_FUN_1001f710;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 **)(unaff_EBX + 0xc) = puVar3;
  }
  this = *(void **)(unaff_EBX + 0xc);
  *(undefined4 *)(unaff_EBP + -0x18) = *(undefined4 *)(unaff_ESI + 0x18);
  FUN_10002a10(this,unaff_EBP + -0x18);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


