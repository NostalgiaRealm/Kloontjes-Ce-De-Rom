
/* ==== FUN_10004eb0 @ 10004eb0 ==== 
 * signature: char __stdcall FUN_10004eb0(char * param_1)
 * body: 10004eb0-10004f5a
 */

char FUN_10004eb0(char *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  char **ppcVar5;
  int iVar6;
  char *pcVar7;
  char *local_20 [4];
  char *local_10;
  char *local_c;
  char *local_8;
  undefined4 local_4;
  
  local_20[0] = s_javascript__10015d8c;
  local_20[1] = s_mailto__10015d80;
  local_20[2] = s_telnet__10015d74;
  local_20[3] = s_gopher__10015d68;
  local_10 = s_http____10015d5c;
  local_c = s_ftp____10015d54;
  local_8 = s_file___10015d4c;
  iVar6 = 0;
  ppcVar5 = local_20;
  local_4 = 0;
  do {
    pcVar2 = *ppcVar5;
    if (pcVar2 == (char *)0x0) {
      return '\0';
    }
    uVar4 = 0xffffffff;
    pcVar7 = pcVar2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar3 = FUN_10004f90(param_1,pcVar2,~uVar4 - 1);
    if (iVar3 == 0) {
      if (iVar6 < 4) {
        return '\x01';
      }
      return (iVar6 == 6) + '\x02';
    }
    ppcVar5 = ppcVar5 + 1;
    iVar6 = iVar6 + 1;
  } while( true );
}


