
/* ==== FUN_1000ac50 @ 1000ac50 ==== 
 * signature: undefined __cdecl FUN_1000ac50(int param_1)
 * body: 1000ac50-1000acfd
 */

void __cdecl FUN_1000ac50(int param_1)

{
  int *piVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_EDI;
  char *pcVar7;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  pcVar3 = *(char **)(*(int *)(param_1 + 4) + 0x18);
  piVar1 = (int *)(pcVar3 + 0x128);
  piVar4 = (int *)*piVar1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))(piVar4);
  }
  *piVar1 = 0;
  puVar5 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  (**(code **)*puVar5)(puVar5,&DAT_1001f5d0,&local_c);
  iVar6 = -1;
  pcVar7 = pcVar3;
  do {
    if (iVar6 == 0) break;
    iVar6 = iVar6 + -1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  if (iVar6 != -2) {
    (**(code **)(*unaff_EDI + 0x10))
              (unaff_EDI,pcVar3 + 0x108,&stack0xfffffff0,&stack0xffffffec,1,
               *(undefined4 *)(pcVar3 + 0x124),pcVar3,piVar1);
    pcVar3[300] = '\x01';
  }
  *(char **)(*(int *)(param_1 + 4) + 0x18) = pcVar3;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
  }
  return;
}


