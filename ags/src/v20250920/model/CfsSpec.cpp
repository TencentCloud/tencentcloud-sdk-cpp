/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/ags/v20250920/model/CfsSpec.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Ags::V20250920::Model;
using namespace std;

CfsSpec::CfsSpec() :
    m_fileSystemIdHasBeenSet(false),
    m_pathPatternHasBeenSet(false)
{
}

CoreInternalOutcome CfsSpec::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("FileSystemId") && !value["FileSystemId"].IsNull())
    {
        if (!value["FileSystemId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CfsSpec.FileSystemId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_fileSystemId = string(value["FileSystemId"].GetString());
        m_fileSystemIdHasBeenSet = true;
    }

    if (value.HasMember("PathPattern") && !value["PathPattern"].IsNull())
    {
        if (!value["PathPattern"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `CfsSpec.PathPattern` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_pathPattern = string(value["PathPattern"].GetString());
        m_pathPatternHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void CfsSpec::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_fileSystemIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "FileSystemId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_fileSystemId.c_str(), allocator).Move(), allocator);
    }

    if (m_pathPatternHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "PathPattern";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_pathPattern.c_str(), allocator).Move(), allocator);
    }

}


string CfsSpec::GetFileSystemId() const
{
    return m_fileSystemId;
}

void CfsSpec::SetFileSystemId(const string& _fileSystemId)
{
    m_fileSystemId = _fileSystemId;
    m_fileSystemIdHasBeenSet = true;
}

bool CfsSpec::FileSystemIdHasBeenSet() const
{
    return m_fileSystemIdHasBeenSet;
}

string CfsSpec::GetPathPattern() const
{
    return m_pathPattern;
}

void CfsSpec::SetPathPattern(const string& _pathPattern)
{
    m_pathPattern = _pathPattern;
    m_pathPatternHasBeenSet = true;
}

bool CfsSpec::PathPatternHasBeenSet() const
{
    return m_pathPatternHasBeenSet;
}

