
/* ==== FUN_00405805 @ 00405805 ==== 
 * signature: undefined __stdcall FUN_00405805(int * param_1)
 * body: 00405805-00405841
 */

void FUN_00405805(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x4a) != '\0') {
    uVar1 = FUN_00405bcc(param_1);
    iVar2 = *param_1;
    if ((char)uVar1 != '\0') {
      DAT_0052e58c = *(undefined4 *)(iVar2 + 8);
      return;
    }
  }
  if (*(int *)(iVar2 + 8) == DAT_0052e58c) {
    DAT_0052e58c = 0;
  }
  return;
}


