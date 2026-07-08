package com.thathsara.kotedit.ui.screens

import androidx.compose.foundation.clickable
import androidx.compose.foundation.layout.*
import androidx.compose.foundation.lazy.LazyColumn
import androidx.compose.foundation.lazy.items
import androidx.compose.material.icons.Icons
import androidx.compose.material.icons.filled.Add
import androidx.compose.material.icons.filled.Description
import androidx.compose.material.icons.filled.FolderOpen
import androidx.compose.material3.*
import androidx.compose.runtime.Composable
import androidx.compose.ui.Modifier
import androidx.compose.ui.unit.dp

data class RecentFile(val name: String, val date: String, val size: String)

@OptIn(ExperimentalMaterial3Api::class)
@Composable
fun HomeScreen(
    onNewFileClick: () -> Unit,
    onOpenFileClick: () -> Unit,
    onRecentFileClick: (RecentFile) -> Unit
) {
    // Placeholder data for now — will come from Room database later
    val recentFiles = listOf(
        RecentFile("MainActivity.kt", "10:30 AM", "2 KB"),
        RecentFile("README.md", "Yesterday", "1.3 KB"),
        RecentFile("Notes.txt", "May 12", "1 KB")
    )

    Scaffold(
        topBar = { TopAppBar(title = { Text("Modern Text Editor") }) }
    ) { innerPadding ->
        Column(modifier = Modifier.padding(innerPadding).padding(16.dp)) {

            Card(
                modifier = Modifier.fillMaxWidth().padding(vertical = 4.dp),
                onClick = onNewFileClick
            ) {
                Row(
                    modifier = Modifier.padding(16.dp),
                    verticalAlignment = androidx.compose.ui.Alignment.CenterVertically
                ) {
                    Icon(Icons.Default.Add, contentDescription = "New File")
                    Spacer(modifier = Modifier.width(12.dp))
                    Column {
                        Text("New File", style = MaterialTheme.typography.titleMedium)
                        Text("Create a new file", style = MaterialTheme.typography.bodySmall)
                    }
                }
            }

            Card(
                modifier = Modifier.fillMaxWidth().padding(vertical = 4.dp),
                onClick = onOpenFileClick
            ) {
                Row(
                    modifier = Modifier.padding(16.dp),
                    verticalAlignment = androidx.compose.ui.Alignment.CenterVertically
                ) {
                    Icon(Icons.Default.FolderOpen, contentDescription = "Open File")
                    Spacer(modifier = Modifier.width(12.dp))
                    Column {
                        Text("Open File", style = MaterialTheme.typography.titleMedium)
                        Text("Browse and open", style = MaterialTheme.typography.bodySmall)
                    }
                }
            }

            Spacer(modifier = Modifier.height(16.dp))
            Text("Recent Files", style = MaterialTheme.typography.titleMedium)
            Spacer(modifier = Modifier.height(8.dp))

            LazyColumn {
                items(recentFiles) { file ->
                    Row(
                        modifier = Modifier
                            .fillMaxWidth()
                            .clickable { onRecentFileClick(file) }
                            .padding(vertical = 8.dp),
                        verticalAlignment = androidx.compose.ui.Alignment.CenterVertically
                    ) {
                        Icon(Icons.Default.Description, contentDescription = null)
                        Spacer(modifier = Modifier.width(12.dp))
                        Column(modifier = Modifier.weight(1f)) {
                            Text(file.name, style = MaterialTheme.typography.bodyLarge)
                            Text(file.date, style = MaterialTheme.typography.bodySmall)
                        }
                        Text(file.size, style = MaterialTheme.typography.bodySmall)
                    }
                }
            }
        }
    }
}