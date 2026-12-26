
/* ==== FUN_1230_04f4 @ 1230:04f4 ==== 
 * signature: undefined __stdcall16far FUN_1230_04f4(char * param_1, char param_2, ulong param_3)
 * body: 1230:04f4-1230:058e;1230:0590-1230:065e
 */

void __stdcall16far FUN_1230_04f4(char *param_1,char param_2,ulong param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  byte *pbVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  byte local_54 [64];
  int local_14 [8];
  undefined2 local_4;
  
  FUN_1230_120e((int *)CONCAT22(unaff_SS,local_14),param_3);
  if (param_2 == '\0') {
    uVar3 = 0xda;
  }
  else {
    uVar3 = 0xea;
  }
  LSTRCPY(unaff_CS,uVar3,(uint *)&UINT_1628_1620,local_54);
  uVar2 = local_4;
  if (param_2 == '\x02') {
    pbVar4 = local_54;
    local_4 = unaff_SS;
    while (local_54[0] != 0) {
      if (((((*pbVar4 == 0x6d) || (*pbVar4 == 0x4d)) || (*pbVar4 == 100)) || (*pbVar4 == 0x44)) &&
         (((bVar1 = *pbVar4, pbVar4[1] == bVar1 && (pbVar4[2] == bVar1)) && (pbVar4[3] == bVar1))))
      {
        LSTRCPY();
      }
      else {
      }
      pbVar4 = pbVar4 + 1;
      local_54[0] = *pbVar4;
      uVar2 = local_4;
    }
  }
  local_4 = uVar2;
  if ((*(long *)0x55a != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x55a + 0x130) & 1) != 0)) {
    FUN_1230_0096(2,1,'D',local_54,unaff_SS);
    FUN_1230_0096(4,3,'D',local_54,unaff_SS);
  }
  if ((*(long *)0x55a != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x55a + 0x130) & 2) != 0)) {
    FUN_1230_0096(4,3,'D',local_54,unaff_SS);
  }
  if ((*(long *)0x55a != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x55a + 0x130) & 4) != 0)) {
    FUN_1230_0096(4,1,'M',local_54,unaff_SS);
  }
  if ((*(long *)0x55a != 0) &&
     ((*(byte *)((int)*(undefined4 *)*(undefined4 *)0x55a + 0x130) & 8) != 0)) {
    FUN_1230_0096(4,1,'Y',local_54,unaff_SS);
  }
  FUN_1230_01c8(param_1,(char *)local_54,unaff_SS,(int *)CONCAT22(unaff_SS,local_14));
  return;
}


