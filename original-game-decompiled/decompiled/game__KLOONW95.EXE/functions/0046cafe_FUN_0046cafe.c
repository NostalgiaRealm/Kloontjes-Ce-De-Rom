
/* ==== FUN_0046cafe @ 0046cafe ==== 
 * signature: undefined __stdcall FUN_0046cafe(void)
 * body: 0046cafe-0046cb67
 */

void FUN_0046cafe(void)

{
  int local_c;
  int local_8;
  
  FUN_00470e33((byte *)&local_c);
  if ((local_c == 8) && (local_8 == 0x42)) {
    if ((char)DAT_00534966 == '\0') {
      FUN_00470db9(0x18);
    }
    else {
      if (0 < DAT_00534962) {
        FUN_00470ed0(0x65,(short)DAT_00534962);
      }
      FUN_00471115(0x53,&DAT_0053495e);
    }
  }
  else {
    FUN_00470e8b(&local_c);
    FUN_0046eea2(0x1aa,0);
  }
  return;
}


