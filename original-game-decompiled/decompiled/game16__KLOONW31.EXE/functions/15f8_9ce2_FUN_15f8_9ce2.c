
/* ==== FUN_15f8_9ce2 @ 15f8:9ce2 ==== 
 * signature: long * __stdcall16far FUN_15f8_9ce2(undefined2 * param_1)
 * body: 15f8:9ce2-15f8:9de8
 */

long * __stdcall16far FUN_15f8_9ce2(undefined2 *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 unaff_SS;
  char *pcVar5;
  undefined1 local_150 [314];
  long local_16;
  long *local_12;
  long local_e;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  local_4 = *(int *)0xbcfc;
  local_8 = FUN_1088_074c(1);
  if ((local_8 < 0) || (local_8 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)local_8 + -1;
  }
  FUN_1058_083e(iVar2);
  pcVar5 = (char *)FUN_1010_03d6((int *)0x0,0,param_1);
  local_8._2_2_ = (undefined2)((ulong)pcVar5 >> 0x10);
  pcVar3 = (char *)pcVar5;
  uVar4 = 0xffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (*pcVar1 != '\0');
  FUN_14e8_00cc((ulong)(~uVar4 - 1),pcVar5,(int)local_150,unaff_SS);
  FUN_15e8_81d6((long *)CONCAT22(unaff_SS,&local_e),0,0,0xc4,-1,
                (undefined1 *)CONCAT22(unaff_SS,local_150));
  if (local_e != 0) {
    FUN_15f8_8fb0((undefined2 *)CONCAT22(unaff_SS,&local_a),local_e << 0x10,
                  CONCAT22((int)DAT_1628_0902,(int)((ulong)local_e >> 0x10)));
    local_16 = DAT_1620_bd76;
    local_12 = DAT_1620_bd7a;
    DAT_1620_bd76 = 2;
    uVar4 = FUN_15f0_71b4(&local_16,unaff_SS);
    if ((char)uVar4 != '\0') goto LAB_15f8_9dc3;
    FUN_1058_078a(local_16,local_12);
  }
  local_12 = (long *)0x0;
LAB_15f8_9dc3:
  FUN_1010_0404();
  if (-1 < local_4) {
    FUN_1058_083e(local_4);
  }
  return local_12;
}


