
/* ==== FUN_15c8_27fa @ 15c8:27fa ==== 
 * signature: int * __stdcall16far FUN_15c8_27fa(int * param_1)
 * body: 15c8:27fa-15c8:2825;15c8:286a-15c8:2952;15c8:2954-15c8:298a;15c8:298c-15c8:29b2;15c8:29b4-15c8:29be;15c8:29c0-15c8:2a0e;15c8:2a10-15c8:2a5e
 */

int * __stdcall16far FUN_15c8_27fa(int *param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  int *piVar4;
  undefined4 local_22;
  long local_1e [6];
  int local_4;
  
  iVar3 = *param_1;
  local_4 = ((int *)param_1)[1];
  switch(((int *)param_1)[4]) {
  case 3:
    piVar2 = FUN_1050_1856(param_1);
    if (*(long *)(iVar3 + 0x14) != 0) {
      FUN_1148_1c6c((int)*(undefined4 *)(iVar3 + 0x14),
                    (int)((ulong)*(undefined4 *)(iVar3 + 0x14) >> 0x10));
      local_22 = (undefined4 *)CONCAT22(local_4,(undefined4 *)(iVar3 + 0x14));
      FUN_10f8_1a12((undefined4 *)(iVar3 + 0x14),local_4);
      piVar2 = (int *)FUN_1220_00ca((int *)(int *)*local_22,(int)((ulong)*local_22 >> 0x10));
    }
    break;
  case 4:
    FUN_1150_0000(0,(long *)CONCAT22(unaff_SS,local_1e),0xd,*(undefined4 *)param_1);
    FUN_15c8_24d4((int *)*(undefined4 *)(iVar3 + 0x14),*(long *)(iVar3 + 4),local_1e[0],
                  *(long **)((int *)param_1 + 5));
    piVar4 = (int *)FUN_1080_08cc(7,(undefined4 *)(int *)param_1,param_1._2_2_);
    piVar2 = (int *)piVar4;
    break;
  default:
    piVar2 = FUN_1050_1856(param_1);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    piVar2 = (int *)FUN_1040_074c(param_1);
    break;
  case 0xd:
    *(undefined4 *)((int *)param_1)[5] = 0x434c5554;
    iVar3 = 1;
    if (*(long *)((int *)param_1 + 0xb) == 0) {
      *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + 4) = 0x6564694d;
      iVar3 = 2;
    }
    *(undefined4 *)((int)*(undefined4 *)((int *)param_1 + 5) + iVar3 * 4) = 0;
    ((int *)param_1)[0xe] = 0;
    ((int *)param_1)[0xd] = 0;
    return (int *)0x0;
  case 0xe:
    ((int *)param_1 + 0xd)[0] = 0x5554;
    ((int *)param_1 + 0xd)[1] = 0x434c;
    return (int *)param_1;
  case 0x11:
    piVar2 = (int *)FUN_13e0_0d66((undefined4 *)param_1);
    if (*(long *)(iVar3 + 0x14) != 0) goto LAB_15c8_297c;
    break;
  case 0x13:
    piVar2 = (int *)FUN_13e0_0ade((char)((int *)param_1)[5],1,0x434c5554,
                                  (undefined2 *)*(undefined4 *)(iVar3 + 0x14),param_1);
    return piVar2;
  case 0x14:
    FUN_13e0_0d8e((undefined4 *)(int *)param_1,param_1._2_2_);
LAB_15c8_297c:
    piVar2 = (int *)FUN_15c8_25e4(CONCAT22(local_4,iVar3));
    return piVar2;
  case 0x21:
    plVar1 = (long *)((int *)param_1)[5];
    local_4 = ((int *)param_1)[6];
    piVar2 = FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      piVar4 = (int *)FUN_15c8_2692((long *)CONCAT22(local_4,plVar1),
                                    *(undefined4 *)((int *)param_1 + 2));
LAB_15c8_29fe:
      ((int *)param_1)[0xd] = (int)(int *)piVar4;
      ((int *)param_1)[0xe] = (int)((ulong)piVar4 >> 0x10);
      return (int *)piVar4;
    }
    break;
  case 0x22:
    plVar1 = (long *)((int *)param_1)[5];
    local_4 = ((int *)param_1)[6];
    piVar2 = FUN_1050_1856(param_1);
    if ((*(long *)((int *)param_1 + 0xd) == -0x7ffbf445) ||
       (*(long *)((int *)param_1 + 0xd) == -0x7ffbf444)) {
      piVar4 = (int *)FUN_15c8_2730((long *)CONCAT22(local_4,plVar1),*(long *)((int *)param_1 + 2));
      goto LAB_15c8_29fe;
    }
  }
  return piVar2;
}


