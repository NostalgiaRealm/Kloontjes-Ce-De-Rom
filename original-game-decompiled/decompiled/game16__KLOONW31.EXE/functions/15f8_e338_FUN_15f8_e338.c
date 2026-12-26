
/* ==== FUN_15f8_e338 @ 15f8:e338 ==== 
 * signature: undefined __stdcall16far FUN_15f8_e338(undefined4 param_1, undefined2 * param_2, byte param_3, undefined2 param_4, undefined2 * param_5, undefined4 param_6)
 * body: 15f8:e338-15f8:e38a;15f8:e38c-15f8:e3f4;15f8:e3f6-15f8:e402;15f8:e404-15f8:e410;15f8:e412-15f8:e41e;15f8:e420-15f8:e51f
 */

void __stdcall16far
FUN_15f8_e338(undefined4 param_1,undefined2 *param_2,byte param_3,undefined2 param_4,
             undefined2 *param_5,undefined4 param_6)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 local_4;
  
  puVar4 = (undefined4 *)FUN_1010_03d6((int *)0x0,0,param_2);
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined4 *)puVar4;
  if (iVar3 == 0 && puVar1 == (undefined4 *)0x0) {
    return;
  }
  bVar2 = param_3 & 0xf0;
  if (bVar2 == 0x40) {
    if (*(int *)((int)puVar1 + 6) == 0) {
      (**(code **)puVar1)((char *)s_iTime_1628_100d + 3,param_1,0xc08e,(uint *)&UINT_1628_1620,
                          param_5,param_6);
    }
    else {
      uVar7 = *(undefined2 *)(puVar1 + 2);
      pcVar5 = (code *)GETPROCADDRESS((char *)s_iTime_1628_100d + 3,0xbf8b,(uint *)&UINT_1628_1620);
      local_4 = (undefined2)((ulong)pcVar5 >> 0x10);
      if (pcVar5 == (code *)0x0) {
        return;
      }
      (*(code *)pcVar5)(0x1778,param_1,*(undefined2 *)puVar4,(int)*(undefined4 *)((int)puVar1 + 2),
                        (int)((ulong)*(undefined4 *)((int)puVar1 + 2) >> 0x10),0xc08e,
                        (uint *)&UINT_1628_1620,param_5,param_6,uVar7);
    }
    goto LAB_15f8_e50e;
  }
  if (bVar2 == 0x20) {
    *param_5 = 1;
  }
  else if (bVar2 == 0x30) {
    *param_5 = 3;
  }
  else if (bVar2 != 0x50) {
    if (bVar2 == 0x60) {
      *param_5 = 5;
    }
    else if (bVar2 == 0x90) {
      *param_5 = 9;
    }
    else {
      *param_5 = 4;
    }
  }
  if (*(int *)((int)puVar1 + 6) == 0) {
    uVar6 = FUN_15f8_eb3e(param_1,(undefined *)(undefined *)*puVar4,(int)((ulong)*puVar4 >> 0x10),
                          0x1620c08e,(undefined2 *)CONCAT22(param_5._2_2_,(undefined2 *)param_5 + 3)
                          ,(int)param_6);
LAB_15f8_e497:
    ((undefined2 *)param_5)[1] = (int)uVar6;
    ((undefined2 *)param_5)[2] = (int)((ulong)uVar6 >> 0x10);
  }
  else {
    uVar7 = *(undefined2 *)(puVar1 + 2);
    pcVar5 = (code *)GETPROCADDRESS((char *)s_iTime_1628_100d + 3,0xbf9e,(uint *)&UINT_1628_1620);
    local_4 = (undefined2)((ulong)pcVar5 >> 0x10);
    if (pcVar5 != (code *)0x0) {
      uVar6 = (*(code *)pcVar5)(0x1778,param_1,*(undefined2 *)puVar4,
                                (int)*(undefined4 *)((int)puVar1 + 2),
                                (int)((ulong)*(undefined4 *)((int)puVar1 + 2) >> 0x10),0xc08e,
                                (uint *)&UINT_1628_1620,(undefined2 *)param_5 + 3,param_5._2_2_,
                                param_6,uVar7);
      goto LAB_15f8_e497;
    }
  }
  if (bVar2 == 0x20) {
    if (*(long *)((undefined2 *)param_5 + 1) != 0) {
      *param_5 = 1;
    }
  }
  else if (bVar2 == 0x30) {
    if (*(long *)((undefined2 *)param_5 + 1) != 0) {
      *param_5 = 3;
    }
  }
  else if (bVar2 != 0x50) {
    if (bVar2 == 0x60) {
      if (*(long *)((undefined2 *)param_5 + 1) != 0) {
        *param_5 = 5;
      }
    }
    else if (bVar2 == 0x90) {
      if (*(long *)((undefined2 *)param_5 + 1) != 0) {
        *param_5 = 9;
      }
    }
    else {
      *param_5 = 4;
    }
  }
LAB_15f8_e50e:
  FUN_1010_0404();
  return;
}


