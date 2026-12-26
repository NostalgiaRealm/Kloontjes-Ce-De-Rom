
/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: undefined4 __thiscall FUN_10001ac0(void * this, LPCSTR param_1, char * param_2, char * param_3, undefined4 param_4, undefined4 param_5)
 * body: 10001ac0-10001ca9
 */

undefined4 __thiscall
FUN_10001ac0(void *this,LPCSTR param_1,char *param_2,char *param_3,undefined4 param_4,
            undefined4 param_5)

{
  void *this_00;
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  char *pcVar4;
  undefined1 local_65;
  CHAR local_64 [100];
  
  this_00 = (void *)((int)this + 4);
  FUN_10001cb0((int)this);
  bVar2 = FUN_10001500(param_1);
  if (CONCAT31(extraout_var,bVar2) == 0) {
    lstrcpyA(local_64,param_1);
  }
  else {
    iVar3 = FUN_10001450(param_1);
    if (iVar3 != 0) {
      return 1;
    }
  }
  iVar3 = FUN_10001080(this_00,param_5,local_64);
  if (iVar3 != 0) {
    return 2;
  }
  iVar3 = FUN_10001d00(this);
  if (iVar3 == 0) {
    return 3;
  }
  if ((iVar3 < 200) || (399 < iVar3)) {
    return 4;
  }
  if (param_2 == (char *)0x0) {
LAB_10001b9b:
    wsprintfA(local_64,s_USER_anonymous_10010058);
  }
  else {
    iVar3 = -1;
    pcVar4 = param_2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar3 == -2) goto LAB_10001b9b;
    wsprintfA(local_64,s_USER__s_1001006c,param_2);
  }
  FUN_100012f0(this_00,local_64);
  iVar3 = FUN_10001d00(this);
  if (iVar3 == 0) {
    return 5;
  }
  if ((iVar3 < 200) || (399 < iVar3)) {
    return 6;
  }
  if (param_3 != (char *)0x0) {
    iVar3 = -1;
    pcVar4 = param_3;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (iVar3 != -2) {
      wsprintfA(local_64,s_PASS__s_1001004c,param_3);
      goto LAB_10001c28;
    }
  }
  wsprintfA(local_64,s_PASS_Shockwave__10010038);
LAB_10001c28:
  FUN_100012f0(this_00,local_64);
  iVar3 = FUN_10001d00(this);
  if (((iVar3 != 0) && (199 < iVar3)) && (iVar3 < 400)) {
    bVar2 = FUN_10001420((int)this_00);
    iVar3 = CONCAT31(extraout_var_00,bVar2);
    while (iVar3 != 0) {
      FUN_10001300(this_00,&local_65,1);
      bVar2 = FUN_10001420((int)this_00);
      iVar3 = CONCAT31(extraout_var_01,bVar2);
    }
    return 0;
  }
  return 7;
}


