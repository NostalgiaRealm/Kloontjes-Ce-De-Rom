
/* ==== FUN_10009d9a @ 10009d9a ==== 
 * signature: undefined __fastcall FUN_10009d9a(short param_1, int param_2)
 * body: 10009d9a-10009d9b
 */

void __fastcall FUN_10009d9a(short param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar5;
  code *pcVar6;
  byte bVar7;
  short sVar8;
  char *in_EAX;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int extraout_ECX;
  char cVar13;
  byte bVar14;
  char extraout_DL;
  undefined2 in_CS;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar3;
  byte bVar4;
  byte *pbVar12;
  
  cVar13 = (char)param_2;
  *in_EAX = *in_EAX + cVar13;
  pcVar9 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),0x98);
  *pcVar9 = *pcVar9 + cVar13;
  pcVar9[-0x666af000] = -pcVar9[-0x666af000];
  *pcVar9 = *pcVar9 + cVar13;
  *pcVar9 = *pcVar9 + cVar13;
  *pcVar9 = *pcVar9 + cVar13;
  bVar5 = *(byte *)(param_2 + 0x36412000);
  *pcVar9 = *pcVar9 + cVar13;
  pcVar9 = (char *)((uint)pcVar9 & 0xe010009c);
  *pcVar9 = *pcVar9 + cVar13;
  pcVar10 = (char *)(int)param_1;
  *pcVar10 = *pcVar10 + cVar13;
  sVar8 = (short)pcVar9;
  *(char *)(int)sVar8 = *(char *)(int)sVar8 + cVar13;
  *(char *)(int)sVar8 = *(char *)(int)sVar8 + cVar13;
  *(char *)(int)sVar8 = *(char *)(int)sVar8 + cVar13;
  pcVar11 = (char *)(int)sVar8;
  *pcVar11 = *pcVar11 + cVar13;
  *pcVar11 = *pcVar11 + cVar13;
  cRam02050501 = cRam02050501 + (char)pcVar9;
  pcVar11 = pcVar11 + iRam05050505 + 0x2b2d2d2d;
  bVar7 = (byte)pcVar11;
  pbVar12 = (byte *)CONCAT31((int3)((uint)pcVar11 >> 8),bVar7 + 4);
  bVar1 = pcVar10[-0x667ff000];
  pcVar10[-0x667ff000] = bVar1 - (0xfb < bVar7);
  pcVar9 = (char *)(CONCAT31((int3)((uint)(param_2 + -0x6511f000) >> 8),
                             (byte)(param_2 + -0x6511f000) & bVar5) + -0x74efff67);
  *pcVar9 = *pcVar9 + (char)param_1 + (bVar1 < (0xfb < bVar7));
  bVar1 = *pbVar12;
  bVar14 = (byte)((int)pcVar11 >> 0x1f);
  bVar5 = *pbVar12;
  *pbVar12 = *pbVar12 + bVar14;
  bVar2 = *pbVar12;
  bVar3 = *pbVar12;
  bVar4 = *pbVar12;
  *pbVar12 = *pbVar12 + bVar14;
  pcVar10[(int)pbVar12] = pcVar10[(int)pbVar12] + bVar7 + 4;
  pcVar9 = (char *)func_0x9a271000(in_CS,(uint)(in_NT & 1) * 0x4000 |
                                         (uint)SCARRY1(bVar5,bVar14) * 0x800 |
                                         (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                                         (uint)((char)bVar2 < '\0') * 0x80 |
                                         (uint)(bVar3 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                                         (uint)((POPCOUNT(bVar4) & 1U) == 0) * 4 |
                                         (uint)CARRY1(bVar1,bVar14) | (uint)(in_ID & 1) * 0x200000 |
                                         (uint)(in_VIP & 1) * 0x100000 |
                                         (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000)
  ;
  *pcVar9 = *pcVar9 + extraout_DL;
  *pcVar9 = *pcVar9 + extraout_DL;
  pcVar9[extraout_ECX] = pcVar9[extraout_ECX] + (char)pcVar9;
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}


