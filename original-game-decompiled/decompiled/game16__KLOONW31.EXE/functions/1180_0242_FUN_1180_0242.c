
/* ==== FUN_1180_0242 @ 1180:0242 ==== 
 * signature: undefined2 __stdcall16far FUN_1180_0242(long * param_1)
 * body: 1180:0242-1180:027a;1180:027c-1180:0292;1180:0294-1180:02c8;1180:02ca-1180:02e9
 */

uint __stdcall16far FUN_1180_0242(long *param_1)

{
  long *plVar1;
  char *pcVar2;
  byte bVar3;
  uint in_AX;
  uint uVar4;
  long *plVar5;
  char *pcVar6;
  uint uVar7;
  uint local_6;
  
  uVar7 = (uint)((ulong)param_1 >> 0x10);
  plVar5 = (long *)param_1;
  if (*param_1 != 0x50415448) {
    in_AX = FUN_1608_3b32(0x20104,(byte *)0x0,plVar5,uVar7);
  }
  if ((int)plVar5[2] < 1) {
    uVar7 = in_AX & 0xff00;
  }
  else {
    plVar1 = plVar5 + 2;
    *(int *)plVar1 = (int)*plVar1 + -1;
    if ((int)*plVar1 != 0) {
      local_6 = 1;
      *(undefined2 *)((int)plVar5 + 0xe) = 0;
      if (1 < (int)plVar5[2]) {
        do {
          bVar3 = *(byte *)((int)plVar5 + *(int *)((int)plVar5 + 0xe) + 0x12);
          if (bVar3 == 0xff) {
            pcVar6 = (char *)((int)plVar5 + *(int *)((int)plVar5 + 0xe) + 0x13);
            uVar4 = 0xffff;
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              pcVar2 = pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (*pcVar2 != '\0');
            uVar4 = ~uVar4 - 1;
          }
          else {
            uVar4 = (uint)bVar3;
          }
          *(int *)((int)plVar5 + 0xe) = *(int *)((int)plVar5 + 0xe) + uVar4 + 1;
          in_AX = local_6 + 1;
          local_6 = in_AX;
        } while ((int)in_AX < (int)plVar5[2]);
      }
      return CONCAT11((char)(in_AX >> 8),1);
    }
    *(undefined2 *)((int)plVar5 + 10) = 0;
    *(undefined2 *)((int)plVar5 + 0xe) = 0;
    *(undefined1 *)((int)plVar5 + 0x13) = 0;
    *(undefined1 *)((int)plVar5 + 0x12) = 0;
    uVar7 = 1;
  }
  return uVar7;
}


