
/* ==== FUN_004970df @ 004970df ==== 
 * signature: undefined __stdcall FUN_004970df(ushort param_1, int * param_2)
 * body: 004970df-004971a9
 */

void FUN_004970df(ushort param_1,int *param_2)

{
  int iVar1;
  short *psVar2;
  char cVar3;
  undefined4 uVar4;
  bool bVar5;
  short local_8;
  short sStack_6;
  
  cVar3 = FUN_00496a05((short *)&param_1,'\0');
  if (cVar3 == '\0') {
    *param_2 = 0;
  }
  else {
    if (*(char *)(DAT_0052e60a + 0x5f2b) == '\0') {
      iVar1 = (short)param_1 * 0x18 + 0x18;
    }
    else {
      iVar1 = (short)param_1 * 0x18 + 0xfa8;
    }
    if ((short)param_1 < 0x80) {
      bVar5 = (*(uint *)(((short)(param_1 & 0xffe7) >> 3) + 0x542a + DAT_0052e60a) &
              1 << ((byte)param_1 & 0x1f)) != 0;
    }
    else {
      bVar5 = false;
    }
    if ((bVar5) &&
       (psVar2 = (short *)(DAT_0052e60a + 0x5142 + (short)param_1 * 4), *psVar2 != -0x8000)) {
      uVar4 = *(undefined4 *)psVar2;
    }
    else {
      uVar4 = *(undefined4 *)(iVar1 + DAT_0052e60a + 0xc);
    }
    sStack_6 = (short)((uint)uVar4 >> 0x10);
    local_8 = (short)uVar4;
    param_2[1] = (int)sStack_6;
    *param_2 = (int)local_8;
  }
  return;
}


