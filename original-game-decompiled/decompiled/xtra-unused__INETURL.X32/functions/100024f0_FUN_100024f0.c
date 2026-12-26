
/* ==== FUN_100024f0 @ 100024f0 ==== 
 * signature: int __stdcall FUN_100024f0(void)
 * body: 100024f0-10002624
 */

int FUN_100024f0(void)

{
  void *this;
  char cVar1;
  int extraout_ECX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  FUN_100064e0();
  if (*(char **)(extraout_ECX + 0x45a) != (char *)0x0) {
    iVar2 = -1;
    pcVar4 = *(char **)(extraout_ECX + 0x45a);
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar2 != -2) {
      wsprintfA(&stack0x00000000,s_GET__s_HTTP_1_0_User_Agent__Mozi_100100e4,
                *(undefined4 *)(extraout_ECX + 0x45a),*(undefined4 *)(extraout_ECX + 0x452));
    }
  }
  this = (void *)(extraout_ECX + 0x200);
  uVar3 = 0xffffffff;
  pcVar4 = (char *)register0x00000010;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_100012c0(this,&stack0x00000000,~uVar3 - 1);
  FUN_10001570();
  if (*(int *)(extraout_ECX + 0x45e) == 0) {
    FUN_10001330(this,&stack0x00000000,0x1000);
    iVar2 = FUN_10004e10(&stack0x00000000);
    if (iVar2 != 200) {
      return 1;
    }
  }
  FUN_10001570();
  do {
    iVar2 = FUN_10001300(this,&stack0x00000000,0x1000);
    if (iVar2 == 0) {
      iVar2 = (**(code **)(extraout_ECX + 0x428))
                        (0,&stack0x00000000,*(undefined4 *)(extraout_ECX + 0x424));
      return iVar2;
    }
    iVar2 = (**(code **)(extraout_ECX + 0x428))
                      (iVar2,&stack0x00000000,*(undefined4 *)(extraout_ECX + 0x424));
  } while (iVar2 == 0);
  (**(code **)(extraout_ECX + 0x428))(0,0,*(undefined4 *)(extraout_ECX + 0x424));
  return iVar2;
}


