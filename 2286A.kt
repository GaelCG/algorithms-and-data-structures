fun main() {
      val t = readLine()!!.trim().toInt()
      val sb = StringBuilder()

      repeat(t) {
          val (h, m) = readLine()!!.trim().split(" ").map { it.toInt() }
          sb.append(1440 - (h * 60 + m)).append('\n')
      }

      print(sb)
  }