
/* ==== switchD_1000215e::caseD_10 @ 100021f8 ==== 
 * signature: undefined __stdcall caseD_10(void)
 * body: 100021f8-100021fb
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void switchD_1000215e::caseD_10(void)

{
  undefined4 uVar1;
  int *unaff_EBX;
  int unaff_EBP;
  int *unaff_ESI;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10002020(unaff_EBX);
  FUN_10002360(unaff_EBX);
  FUN_10002380(unaff_EBX);
  FUN_10002380(unaff_EBX);
  FUN_10002020(unaff_EBX);
  (**(code **)(unaff_EBP + -0x10))();
  FUN_10002020(unaff_EBX);
  uVar1 = (**(code **)(*unaff_ESI + 0x1c))();
  switch(uVar1) {
  case 2:
  case 4:
  case 8:
    FUN_10002020(unaff_EBX);
    break;
  default:
    goto switchD_10002266_caseD_3;
  case 0x10:
    FUN_10002020(unaff_EBX);
    break;
  case 0x18:
    goto LAB_10002294;
  case 0x20:
LAB_10002294:
    FUN_10002020(unaff_EBX);
  }
  FUN_10002020(unaff_EBX);
switchD_10002266_caseD_3:
  FUN_10002360(unaff_EBX);
  FUN_10002360(unaff_EBX);
  FUN_10002360(unaff_EBX);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return;
}


