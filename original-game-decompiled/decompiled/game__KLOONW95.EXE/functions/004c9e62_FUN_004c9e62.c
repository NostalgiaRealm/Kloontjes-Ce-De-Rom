
/* ==== FUN_004c9e62 @ 004c9e62 ==== 
 * signature: char * __stdcall FUN_004c9e62(ushort param_1)
 * body: 004c9e62-004c9f04
 */

char * FUN_004c9e62(ushort param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined1 *puVar3;
  ushort local_c;
  undefined2 local_a;
  undefined2 local_8;
  
  puVar3 = &DAT_00535388;
  if (0x100 < param_1) {
    param_1 = 0x100;
  }
  pcVar2 = DAT_00535494;
  pcVar1 = DAT_00535494;
  if (((DAT_00535494[2] == -1) && (*DAT_00535494 == -1)) && (DAT_00535494[1] == -1)) {
    pcVar2 = (char *)0x0;
  }
  for (; param_1 != 0; param_1 = param_1 - 1) {
    local_c = CONCAT11(pcVar1[2],pcVar1[2]);
    local_a = CONCAT11(pcVar1[1],pcVar1[1]);
    local_8 = CONCAT11(*pcVar1,*pcVar1);
    pcVar2 = (char *)FUN_0042a3a6(DAT_0053548c,&local_c);
    *puVar3 = (char)pcVar2;
    puVar3 = puVar3 + 1;
    pcVar1 = pcVar1 + 4;
  }
  return pcVar2;
}


