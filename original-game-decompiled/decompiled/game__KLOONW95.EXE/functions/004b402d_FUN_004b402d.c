
/* ==== FUN_004b402d @ 004b402d ==== 
 * signature: uint __stdcall FUN_004b402d(int param_1, int param_2)
 * body: 004b402d-004b409a
 */

uint FUN_004b402d(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  if (param_2 == 0) {
    uVar6 = 0x80040002;
    pbVar4 = (byte *)FUN_0050382e(0x1002,2);
    if (pbVar4 != (byte *)0x0) {
      puVar5 = (undefined4 *)(iVar1 + 0x102c);
      FUN_004b9500((int *)*puVar5,pbVar4,0x1000);
      piVar2 = (int *)*puVar5;
      cVar3 = FUN_004b8ddf(piVar2,pbVar4,(short)piVar2[1],1,1,0x1000);
      FUN_00503856((uint)pbVar4);
      uVar6 = -(uint)(cVar3 == '\0') & 0x80040001;
    }
  }
  else {
    uVar6 = 0x80004001;
  }
  return uVar6;
}


