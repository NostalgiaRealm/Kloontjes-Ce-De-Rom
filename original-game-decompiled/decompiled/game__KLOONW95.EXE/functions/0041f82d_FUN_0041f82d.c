
/* ==== FUN_0041f82d @ 0041f82d ==== 
 * signature: undefined __stdcall FUN_0041f82d(int param_1, char param_2, short param_3)
 * body: 0041f82d-0041f8dc
 */

void FUN_0041f82d(int param_1,char param_2,short param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (((DAT_0052e5e5 == '\0') || (param_3 != 1)) && ((DAT_0052e5e4 == '\0' || (param_3 != 2)))) {
    if (param_3 == 1) {
      if ((*(byte *)(DAT_0052e60a + 0x546a) & 0x10) != 0) {
        return;
      }
      puVar4 = (undefined4 *)(param_1 + 0x1008);
      sVar1 = *(short *)(param_1 + 0x100a);
    }
    else {
      if (param_3 != 2) {
        return;
      }
      if (DAT_0052e5e8 == '\0') {
        return;
      }
      if ((*(byte *)(DAT_0052e60a + 0x546a) & 8) != 0) {
        return;
      }
      puVar4 = (undefined4 *)(param_1 + 0xff0);
      sVar1 = *(short *)(param_1 + 0xff2);
    }
    cVar2 = '\x01';
    if (sVar1 != 0) {
      cVar2 = FUN_0041f786(*puVar4);
    }
    if ((cVar2 != '\0') && (FUN_004ea637(*puVar4,param_3,param_2), *(short *)((int)puVar4 + 2) != 0)
       ) {
      iVar3 = FUN_0041701e(*puVar4);
      *(byte *)(iVar3 + 0xd) = *(byte *)(iVar3 + 0xd) & 0xbf;
    }
  }
  return;
}


