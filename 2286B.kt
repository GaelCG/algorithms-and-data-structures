  fun main() {
      val n = readLine()!!.trim().toInt()
      val sb = StringBuilder()
      repeat(n) {
          val s = readLine()!!.trim().toCharArray()
          s.sort()
          var diverse = true
          for (i in 1 until s.size) {
              if (s[i] - s[i - 1] != 1) {
                  diverse = false
                  break
              }
          }
          sb.append(if (diverse) "Yes" else "No").append('\n')
      }
      print(sb)
}