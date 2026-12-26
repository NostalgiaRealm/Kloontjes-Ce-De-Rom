
/* ==== FUN_10020519 @ 10020519 ==== 
 * signature: undefined __fastcall FUN_10020519(char * param_1, undefined4 param_2)
 * body: 10020519-1002051b
 */

/* WARNING: Instruction at (ram,0x10020522) overlaps instruction at (ram,0x10020521)
    */

void __fastcall FUN_10020519(char *param_1,undefined4 param_2)

{
  uint *puVar1;
  code *pcVar2;
  byte bVar3;
  char *in_EAX;
  char *pcVar4;
  char cVar5;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  bool in_OF;
  
  if (in_OF) {
    puVar1 = (uint *)(in_EAX + CONCAT31((int3)((uint)param_2 >> 8),(char)param_2 + *in_EAX));
    *puVar1 = *puVar1 << 0x10 | *puVar1 >> 0x10;
    bVar3 = in(4);
    bRam045c1002 = bRam045c1002 | bVar3;
  }
  else {
    *unaff_EDI = *unaff_ESI;
    bVar3 = (byte)in_EAX;
    cVar5 = (char)param_1 + bVar3 + 2 + (0xfd < bVar3);
    param_1 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar5);
    pcVar4 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                                              CONCAT11((char)((uint)in_EAX >> 8) * '\x02' +
                                                       (0xfd < (byte)(bVar3 + 2)),bVar3 + 4)) >> 8),
                              bVar3 + 6);
    *pcVar4 = *pcVar4 + cVar5 + (0xfd < (byte)(bVar3 + 4));
    bVar3 = bVar3 + 8;
  }
  *param_1 = *param_1 + bVar3;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


