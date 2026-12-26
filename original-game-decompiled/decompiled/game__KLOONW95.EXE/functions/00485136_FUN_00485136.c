
/* ==== FUN_00485136 @ 00485136 ==== 
 * signature: undefined __stdcall FUN_00485136(short param_1)
 * body: 00485136-004851d7
 */

void FUN_00485136(short param_1)

{
  short *psVar1;
  short sVar2;
  uint *puVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  sVar2 = *(short *)(*DAT_00534a5e + 0xc);
  sVar6 = 0;
  if (0 < sVar2) {
    do {
      psVar1 = (short *)(*DAT_00534a5e + 0x14 + sVar6 * 0xc);
      if (((*psVar1 != -1) && (puVar3 = *(uint **)(psVar1 + 4), puVar3 != (uint *)0x0)) &&
         (*(int *)(*puVar3 + 0xc) == (int)param_1)) {
        if ((*(int *)(*puVar3 + 0x28) < 1) || (sVar5 = FUN_0049ae61(), sVar5 != 0)) {
          FUN_0047979c(CONCAT22((short)(*puVar3 >> 0x10),*(undefined2 *)(*puVar3 + 0x10)),
                       (int *)puVar3);
          iVar4 = *DAT_00534a5e;
          *(undefined4 *)(iVar4 + 0x18 + sVar6 * 0xc) = 0;
          *(undefined4 *)(iVar4 + 0x1c + sVar6 * 0xc) = 0;
          FUN_0048654f(puVar3);
        }
        else {
          *(undefined4 *)(*puVar3 + 0xc) = 0xffffffff;
        }
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < sVar2);
  }
  return;
}


