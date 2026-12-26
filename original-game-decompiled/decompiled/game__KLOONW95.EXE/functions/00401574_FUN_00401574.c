
/* ==== FUN_00401574 @ 00401574 ==== 
 * signature: undefined __stdcall FUN_00401574(int * param_1, uint * param_2)
 * body: 00401574-00401626
 */

void FUN_00401574(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  short sVar5;
  undefined4 unaff_EBX;
  uint uVar6;
  
  iVar2 = *param_1;
  puVar1 = (undefined4 *)(iVar2 + 4);
  cVar3 = FUN_004011df(*puVar1,'\0');
  if (cVar3 != '\0') {
    uVar6 = CONCAT22((short)((uint)unaff_EBX >> 0x10),(ushort)*(byte *)(iVar2 + 1)) & 0xffff003f;
    sVar5 = (short)uVar6;
    if (sVar5 == 8) {
      FUN_0040149b(param_1,param_2);
    }
    else if (sVar5 == 9) {
      FUN_0040128e(param_1,param_2,1);
    }
    else {
      if (sVar5 == 0x20) {
        FUN_00406151((ushort)*(byte *)(iVar2 + 0x15));
      }
      else if (sVar5 == 0x21) {
        FUN_004dd954((undefined4 *)&DAT_005317c7);
      }
      else if (sVar5 == 0x23) {
        FUN_004dd954((undefined4 *)&DAT_005317cd);
      }
      else if (sVar5 == 0x24) {
        uVar6 = CONCAT22((short)(uVar6 >> 0x10),1);
      }
      piVar4 = (int *)FUN_00434f1c(*puVar1);
      FUN_0040125f((uint *)param_1[2],param_2,piVar4,uVar6);
      FUN_00434f7d(*puVar1,'\0');
    }
  }
  return;
}


