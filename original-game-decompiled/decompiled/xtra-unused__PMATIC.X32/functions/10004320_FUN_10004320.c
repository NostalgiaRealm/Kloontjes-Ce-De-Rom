
/* ==== FUN_10004320 @ 10004320 ==== 
 * signature: undefined __fastcall FUN_10004320(int * param_1)
 * body: 10004320-100043fb
 */

void __fastcall FUN_10004320(int *param_1)

{
  char cVar1;
  code *pcVar2;
  undefined2 uVar3;
  undefined *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_EBX;
  short sVar9;
  undefined4 unaff_ESI;
  char *pcVar10;
  undefined2 auStackY_10010 [32756];
  
  sVar9 = 0;
  pcVar2 = *(code **)(*param_1 + 0x20);
  (*pcVar2)(0,0);
  puVar4 = FUN_100040b0(param_1,s___BoundingBox__100340f8);
  if (-1 < (int)puVar4) {
    uVar7 = 0xffffffff;
    pcVar10 = s___BoundingBox__100340f8;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    (*pcVar2)(puVar4 + (~uVar7 - 1),0);
    pbVar5 = (byte *)FUN_10004190(param_1,&DAT_100340f4);
    if (pbVar5 != (byte *)0x0) {
      pbVar6 = (byte *)FUN_10013bcb(pbVar5,&DAT_100340ec);
      do {
        if (pbVar6 == (byte *)0x0) break;
        uVar3 = FUN_10013d2e(pbVar6);
        iVar8 = (int)sVar9;
        sVar9 = sVar9 + 1;
        *(undefined2 *)(&stack0xfffffff0 + iVar8 * 2) = uVar3;
        pbVar6 = (byte *)FUN_10013bcb((byte *)0x0,&DAT_100340ec);
      } while (sVar9 < 4);
      FUN_10013ac6((int)pbVar5);
    }
  }
  uRam00000000 = (short)unaff_ESI;
  uRam00000002 = (short)((uint)unaff_ESI >> 0x10);
  uRam00000004 = (short)unaff_EBX;
  uRam00000006 = (short)((uint)unaff_EBX >> 0x10);
  return;
}


